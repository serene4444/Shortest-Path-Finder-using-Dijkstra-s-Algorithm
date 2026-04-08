# Shortest Path Finder Using Dijkstra's Algorithm

A simple C++ console program that computes shortest paths from a chosen source node using Dijkstra's algorithm.

## Features

- Adjacency-list graph representation
- Single-source shortest path calculation
- Path reconstruction for each reachable node
- Prints unreachable nodes clearly

## Requirements

- A C++ compiler such as g++
- C++17 or later recommended

## Build

From the project folder, run:

```bash
g++ -std=c++17 -Wall -Wextra dijkstra.cpp -o dijkstra.exe
```

## Run

```bash
dijkstra.exe
```

## Input Format

The program expects this input sequence:

1. Number of nodes and number of edges
2. Each edge as: source destination weight
3. Source node for Dijkstra's algorithm

Example:

```text
5 6
0 1 10
0 4 5
1 2 1
1 4 2
2 3 4
4 1 3
0
```

## Example Output

```text
Node 0: Distance = 0, Path = 0
Node 1: Distance = 8, Path = 0 -> 4 -> 1
Node 2: Distance = 9, Path = 0 -> 4 -> 1 -> 2
Node 3: Distance = 13, Path = 0 -> 4 -> 1 -> 2 -> 3
Node 4: Distance = 5, Path = 0 -> 4
```

## Notes

- The graph is treated as directed because edges are added only from source to destination.
- Valid node indices are from 0 to 99.
- Dijkstra's algorithm requires non-negative edge weights.
