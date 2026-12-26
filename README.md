# ChronoDB

ChronoDB is a C++ database systems coursework project. The runnable part of this checkout is a graph engine that builds weighted graphs and lets you compare breadth-first search, depth-first search, and Dijkstra's shortest path on the same graph.

## Run the graph demo

With a C++17 compiler, build from the repository root.

```sh
g++ -std=c++17 graph/main.cpp graph/graph.cpp -o chronodb-graph
./chronodb-graph
```

On Windows with MinGW, use `-o chronodb-graph.exe` and run `.\chronodb-graph.exe`.

The demo builds a four-node directed graph. It prints both traversals starting at `A`, then finds the least-cost route to `D`. The route `A → B → C → D` costs `20`.

## Project layout

- [graph/](graph/) contains the adjacency-list implementation, traversal algorithms, and demo entry point.
- [storage/](storage/), [indexing/](indexing/), [query/](query/), and [transactions/](transactions/) sketch the broader database design. These directories are scaffolding in this checkout.

[Upstream ChronoDB project](https://github.com/Asad-NCS/ChronoDB--A-Database-Management-System)
