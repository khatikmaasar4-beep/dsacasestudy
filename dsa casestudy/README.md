# Cloud Video Streaming Transcoder Net

## Problem Statement

The project aims to simulate a cloud-based video streaming transcoder system using Data Structures and Algorithms in C++. The system demonstrates how cloud streaming platforms such as Netflix and YouTube efficiently process, store, route, and deliver video content using optimized algorithms and data structures.

---

## Objectives

* To simulate a cloud video transcoding workflow.
* To demonstrate practical implementation of Data Structures and Algorithms.
* To optimize searching, routing, and processing operations.
* To implement efficient load balancing and shortest path routing.
* To analyze time and space complexity of different operations.

---

## System Overview / Architecture

The system simulates a distributed cloud streaming architecture where videos are processed through multiple stages such as transcoding, frame verification, complexity sorting, routing, and server allocation.

The architecture uses:

* Tree for server hierarchy management
* Stack for process rollback
* Queue for transcoding pipeline
* HashMap for frame lookup
* Sorting algorithms for complexity prioritization
* Graph for network representation
* Dijkstra Algorithm for shortest path routing
* Priority Queue for load balancing

---

## Data Structures and Algorithms Used

| Data Structure / Algorithm | Purpose                    |
| -------------------------- | -------------------------- |
| Tree                       | Server directory structure |
| Stack                      | Process log rollback       |
| Queue                      | Video transcoding line     |
| HashMap                    | Frame verification         |
| Sorting                    | Video complexity sorting   |
| Graph                      | Streaming network          |
| Dijkstra Algorithm         | Minimum latency path       |
| Priority Queue             | Load balancing             |

---

## Implementation Approach

1. Video segments are added into a transcoding queue.
2. Frame verification is performed using hashing.
3. Video segments are sorted based on complexity.
4. Process logs are maintained using stacks.
5. Servers are organized using tree structures.
6. The network is represented using graphs.
7. Dijkstra Algorithm calculates the shortest latency path.
8. Priority Queue selects the least busy server for load balancing.

---

## Time and Space Complexity Analysis

| Operation          | Complexity |
| ------------------ | ---------- |
| Stack Push/Pop     | O(1)       |
| Queue Push/Pop     | O(1)       |
| HashMap Search     | O(1)       |
| Sorting            | O(n log n) |
| Dijkstra Algorithm | O(V²)      |
| Priority Queue     | O(log n)   |

---

## Execution Steps

1. Compile the program:
   g++ main.cpp -o main

2. Run the executable:
   ./main

3. Observe:

* Tree structure output
* Queue processing
* Frame verification
* Complexity sorting
* Dijkstra shortest path
* Load balancing

---

## Sample Input and Output

Sample Output:

* Server hierarchy displayed
* Video processing queue executed
* Frame verification performed
* Minimum latency paths calculated
* Least loaded server selected

---

## Results and Observations

The project successfully demonstrates how multiple Data Structures and Algorithms can work together in a real-world cloud streaming environment. Efficient routing, processing, and load balancing were achieved using optimized DSA concepts.

---

## Conclusion

The project demonstrates the implementation of important Data Structures and Algorithms concepts through a real-world cloud video streaming simulation. The system effectively showcases efficient data processing, shortest path routing, hashing, queue management, and load balancing using C++.
