#include "../graph/graph.h"

#include <cassert>
#include <sstream>

static std::string shortestPath(Graph &graph, const std::string &start,
                                const std::string &end) {
  std::ostringstream output;
  auto *original = std::cout.rdbuf(output.rdbuf());
  graph.dijkstra(start, end);
  std::cout.rdbuf(original);
  return output.str();
}

int main() {
  const int maxEdge = std::numeric_limits<int>::max();
  const auto maxEdgeText = std::to_string(maxEdge);
  const auto longPathText = std::to_string(static_cast<long long>(maxEdge) + 10);

  Graph graph;
  graph.addEdge("A", "B", maxEdge, true);
  graph.addEdge("B", "C", 10, true);
  graph.addVertex("D");

  assert(shortestPath(graph, "A", "B") ==
         "Path: A -> B\nTotal Cost: " + maxEdgeText + "\n");
  assert(shortestPath(graph, "A", "C") ==
         "Path: A -> B -> C\nTotal Cost: " + longPathText + "\n");
  assert(shortestPath(graph, "A", "D") == "No path found from A to D\n");

  graph.addEdge("A", "C", 30, true);
  assert(shortestPath(graph, "A", "C") == "Path: A -> C\nTotal Cost: 30\n");
}
