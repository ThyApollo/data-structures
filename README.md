# Data Structures — Coursework (C++ & Java)

Programming assignments from **CSC 2844 (Data Structures)**. Most projects are C++ Visual Studio solutions (`.sln`); the AVL tree assignment is written in Java.

Author: Preston Sullivan

## Projects

| Project | Topic |
| --- | --- |
| [Program1](Program1) | Dynamically sizing an array from user input |
| [Program3](Program3) | Linked list of strings (`StringLinkedList`) |
| [Program4](Program4) | Singly linked list (`SLinkedList`) |
| [Program5](Program5) | Circular linked list (`CircLinkedList`) |
| [Program7](Program7) | Stack implemented with a linked list (`LinkedStack`) |
| [Program 9](Program%209) | Queue implemented with a circular array (`QueueArray`) |
| [Program 10](Program%2010) | Binary search tree and its traversals (`BST`) |
| [University](University) | Class inheritance — `Person` base class with derived `Student`/`Instructor` |
| [ProgramAVLJava](ProgramAVLJava) | AVL (self-balancing) tree, implemented in Java |

Most projects include screenshots of their output (`.png`) for reference.

## Building

**Visual Studio (C++):** open the project's `.sln` file and build/run (F5).

**Command line (g++):**

```sh
g++ -std=c++17 path/to/Program.cpp -o program
./program
```

**Java (ProgramAVLJava):**

```sh
cd ProgramAVLJava/src
javac AVLTree/*.java
java AVLTree.TestAVLTree
```
