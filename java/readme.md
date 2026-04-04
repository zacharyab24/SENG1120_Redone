# SENG1120 - Java Rewrite

A from-scratch Java rewrite of the three SENG1120 data structure assignments, originally written in C++98. All data structures are implemented manually without using the Java standard library collections.

## Assignments

### Assignment 1 - Linked List (Toll Booth)
Manages electronic toll booth transactions using a doubly linked list. Demonstrates adding, removing, concatenating, and querying toll records across multiple booths.

### Assignment 2 - Stack (Toll Booth)
**Note:** Not yet implemented. Missing the original `LStackDemo.cpp` and `EToll.cpp` source files that were provided by the university.

Reimplements the toll booth scenario using a stack (LIFO) backed by the shared linked list via composition. Demonstrates push, pop, peek, and stack-based traversal.

### Assignment 3 - Binary Search Tree & Hash Table (Inventory)
Compares a binary search tree and a fixed-size hash table for managing mechanical part inventory. Benchmarks 100,000 add/remove cycles on both structures and reports performance metrics.

## Project Structure

```
java/src/
├── shared/             # Common data structures used across assignments
│   ├── Node.java       # Generic doubly linked list node
│   └── LinkedList.java # Generic doubly linked list
├── assignment1/        # Toll booth with linked list
│   ├── EToll.java      # Toll transaction record
│   ├── ETollUtils.java # EToll-specific list operations
│   └── Main.java       # Entry point
├── assignment2/        # Toll booth with stack
│   └── ...
└── assignment3/        # BSTree & HTable comparison
    ├── model/          # Data structures (BSTree, HTable, BTNode, MechPart)
    ├── stats/          # Inventory statistics interface and implementations
    ├── resources/      # inventory.txt data file
    └── Main.java       # Entry point
```

## Build & Run

Requires Java 17+. No external dependencies.

### Compile

```bash
# Assignment 1
javac -d bin src/shared/*.java src/assignment1/*.java

# Assignment 2
javac -d bin src/shared/*.java src/assignment2/*.java

# Assignment 3
javac -d bin src/shared/*.java src/assignment3/**/*.java src/assignment3/Main.java
```

### Run

```bash
# Assignment 1
java -cp bin assignment1.Main

# Assignment 2
java -cp bin assignment2.Main

# Assignment 3 (requires path to inventory.txt)
java -cp bin assignment3.Main src/assignment3/resources/inventory.txt
```
