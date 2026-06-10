# C Programming & Data Structures Repository

Welcome to the C Programming and Data Structures repository. This workspace contains a comprehensive collection of C programs ranging from basic syntax practices to advanced implementations of linear and non-linear data structures, searching/sorting algorithms, and graph theory.

This README provides a thorough architectural guide, explaining the fundamental concepts behind each program and providing a clear explanation of the code for each file.

---

## Table of Contents
1. [Basic C & Input/Output Operations](#1-basic-c--inputoutput-operations)
2. [Array Manipulation (1D & 2D Matrices)](#2-array-manipulation-1d--2d-matrices)
3. [Searching & Sorting Algorithms](#3-searching--sorting-algorithms)
4. [Linked List Implementations](#4-linked-list-implementations)
5. [Stacks & Queues (Linear Data Structures)](#5-stacks--queues-linear-data-structures)
6. [Stack Applications (Expression Parsing & Matching)](#6-stack-applications-expression-parsing--matching)
7. [Structures & Pointers](#7-structures--pointers)
8. [File Handling](#8-file-handling)
9. [Graph Algorithms](#9-graph-algorithms)
10. [Comprehensive Applications & Projects](#10-comprehensive-applications--projects)

---

## 1. Basic C & Input/Output Operations

These programs cover basic programming concepts such as variables, input/output functions (`scanf`, `fgets`), loops, functions, and standard control flow structures (`if-else`).

*   **[Practice.c](file:///Users/deepak/Programs/C%20programming/Practice.c)**
    *   **Concept**: Formatting I/O using `scanf` and `printf`.
    *   **Explanation**: Demonstrates how to prompt the user and read multiple variables in a single formatted string. It inputs two numbers and prints them.
*   **[dyn.c](file:///Users/deepak/Programs/C%20programming/dyn.c)**
    *   **Concept**: Custom functions and basic parameter passing.
    *   **Explanation**: Implements a helper function `sum(int a, int b)` that takes two parameters, adds them, and returns the result to `main` where it is output to stdout.
*   **[get.c](file:///Users/deepak/Programs/C%20programming/get.c)**
    *   **Concept**: Buffer-safe string input using stream processing.
    *   **Explanation**: Utilizes `fgets(string, 20, stdin)` instead of the unsafe `gets()` function to read a string from user input up to a limit of 20 characters, preventing buffer overflows.
*   **[greatest.c](file:///Users/deepak/Programs/C%20programming/greatest.c)**
    *   **Concept**: Relational operators and multi-way branching.
    *   **Explanation**: Inputs three integers and uses logical AND (`&&`) conditions inside `if-else if-else` statements to determine and output the greatest of the three numbers.
*   **[leap.c](file:///Users/deepak/Programs/C%20programming/leap.c)**
    *   **Concept**: Modular arithmetic and leap year logic rules.
    *   **Explanation**: Checks if a given year is a leap year by checking if it is divisible by 4 (and not divisible by 100 unless also divisible by 400).
*   **[test.c](file:///Users/deepak/Programs/C%20programming/test.c)**
    *   **Concept**: Pointers, arrays, and memory addresses.
    *   **Explanation**: Practical sandbox testing pointer reference addresses, array syntax, passing arrays to functions, and formatting variables.
*   **[test2.c](file:///Users/deepak/Programs/C%20programming/test2.c)**
    *   **Concept**: Arithmetic loops and sum reduction.
    *   **Explanation**: Solves the problem of summing all even numbers from `2` up to a user-specified positive integer `N` utilizing an optimized step loop (`i += 2`).

---

## 2. Array Manipulation (1D & 2D Matrices)

Arrays represent contiguous memory allocations. These files showcase static array operations, pointer-driven traversals, matrix arithmetic, and index manipulation.

*   **[Array.c](file:///Users/deepak/Programs/C%20programming/Array.c)**
    *   **Concept**: Multidimensional array initialization and traversal.
    *   **Explanation**: Declares a $5 \times 5$ grid of integers, demonstrates partial initialization, and prints it using nested loops.
*   **[divarr.c](file:///Users/deepak/Programs/C%20programming/divarr.c)**
    *   **Concept**: Array partitioning with equal sum segments.
    *   **Explanation**: Scans an array of size $m$, computes its total sum, and checks if a contiguous partition point exists where the left segment sum equals half of the total sum.
*   **[transpose.c](file:///Users/deepak/Programs/C%20programming/transpose.c)**
    *   **Concept**: Matrix manipulation (transposition).
    *   **Explanation**: Swaps rows and columns ($A[i][j]$ with $A[j][i]$) of a user-defined matrix and outputs the transposed grid.
*   **[parlc.c](file:///Users/deepak/Programs/C%20programming/parlc.c)**
    *   **Concept**: Dynamic size array insertion using raw pointers.
    *   **Explanation**: Simulates insertion at an arbitrary index of an array. Shifts elements to the right using pointer offsets (`ub` and `lb`) to make space for the new element.
*   **[Exercise/asymm.c](file:///Users/deepak/Programs/C%20programming/Exercise/asymm.c)**
    *   **Concept**: Symmetric and asymmetric matrix validation.
    *   **Explanation**: Checks if a square matrix is symmetric ($A[i][j] == A[j][i]$) or asymmetric, printing the status to the console.
*   **[Exercise/arrmenu.c](file:///Users/deepak/Programs/C%20programming/Exercise/arrmenu.c)**
    *   **Concept**: Menu-driven array management.
    *   **Explanation**: Full suite implementing operations to insert, delete, display, search, and update elements in a static array.
*   **[Exercise/pointarr.c](file:///Users/deepak/Programs/C%20programming/Exercise/pointarr.c)**
    *   **Concept**: Array of pointers and dynamic memory management (`malloc`, `free`).
    *   **Explanation**: Allocates memory dynamically using pointers and reads/writes array data through pointers.
*   **[Exercise/rev.c](file:///Users/deepak/Programs/C%20programming/Exercise/rev.c)**
    *   **Concept**: Inherent array reversal.
    *   **Explanation**: Traverses a 10-element array in reverse direction (from index `size-1` down to `0`) and prints it.
*   **[Exercise/comm.c](file:///Users/deepak/Programs/C%20programming/Exercise/comm.c)**
    *   **Concept**: Intersection of two sets (arrays).
    *   **Explanation**: Compares elements in two arrays using nested loops to find and count the overlapping common elements.
*   **[Exercise/op.c](file:///Users/deepak/Programs/C%20programming/Exercise/op.c)**
    *   **Concept**: Menu-driven matrix operations.
    *   **Explanation**: Features core matrix operations including matrix addition, subtraction, and multi-loop matrix multiplication.
*   **[test1.c](file:///Users/deepak/Programs/C%20programming/test1.c)**
    *   **Concept**: Multiple extreme-value swapping (1st, 2nd, 3rd min/max).
    *   **Explanation**: Swaps the absolute min with max, 2nd min with 2nd max, and 3rd min with 3rd max within an array.
*   **[pog.c](file:///Users/deepak/Programs/C%20programming/pog.c)**
    *   **Concept**: Linear minimum searching.
    *   **Explanation**: Finds the minimum element of an array by comparing each item iteratively.
*   **[pog1.c](file:///Users/deepak/Programs/C%20programming/pog1.c)**
    *   **Concept**: Complex array elements swapping.
    *   **Explanation**: Features logic to locate and swap the three smallest elements of an array with its three greatest elements.

---

## 3. Searching & Sorting Algorithms

These programs implement classic search procedures and $O(N^2)$ vs $O(N \log N)$ sorting routines.

*   **[linear.c](file:///Users/deepak/Programs/C%20programming/linear.c)**
    *   **Concept**: Linear Search.
    *   **Explanation**: Iterates sequentially through an array to find a target value. Runs in $O(N)$ worst-case time complexity.
*   **[binary.c](file:///Users/deepak/Programs/C%20programming/binary.c)**
    *   **Concept**: Binary Search.
    *   **Explanation**: Iteratively divides search space in half. Requires sorted inputs. Runs in efficient $O(\log N)$ time.
*   **[bubble.c](file:///Users/deepak/Programs/C%20programming/bubble.c)**
    *   **Concept**: Bubble Sort.
    *   **Explanation**: Repeatedly steps through the list, compares adjacent elements, and swaps them if they are in the wrong order. $O(N^2)$ time.
*   **[insertion.c](file:///Users/deepak/Programs/C%20programming/insertion.c)**
    *   **Concept**: Insertion Sort.
    *   **Explanation**: Builds the final sorted array one item at a time by inserting elements into their correct position within a sorted subsegment. $O(N^2)$ time.
*   **[selection.c](file:///Users/deepak/Programs/C%20programming/selection.c)** & **[selectionsort.c](file:///Users/deepak/Programs/C%20programming/selectionsort.c)**
    *   **Concept**: Selection Sort.
    *   **Explanation**: Finds the minimum element from the unsorted part of the array and swaps it with the first unsorted position. $O(N^2)$ time.
*   **[quick.c](file:///Users/deepak/Programs/C%20programming/quick.c)**
    *   **Concept**: Quick Sort (Divide and Conquer).
    *   **Explanation**: Selects a pivot element and partitions the array into sub-arrays of smaller and larger elements, then recursively sorts them. $O(N \log N)$ average complexity.
*   **[balls.c](file:///Users/deepak/Programs/C%20programming/balls.c)**
    *   **Concept**: Swap-tracking Bubble Sort variant.
    *   **Explanation**: Sorts 16 balls into a specific color sequence (1-12) according to a target ranking. It tracks the number of times each color gets swapped, identifying which color was moved the least.
*   **[Exercise/bin.c](file:///Users/deepak/Programs/C%20programming/Exercise/bin.c)**
    *   **Concept**: Standard Binary Search.
    *   **Explanation**: Prompts user for a sorted array and performs binary divide-and-conquer search.

---

## 4. Linked List Implementations

Linked Lists are dynamic data structures where elements (nodes) are linked using pointers. This section covers Singly (SLL), Circular (CLL), and Doubly Circular Linked Lists (DCLL).

*   **[atbeg.c](file:///Users/deepak/Programs/C%20programming/atbeg.c)**
    *   **Concept**: Head insertion in SLL.
    *   **Explanation**: Allocates node memory via `malloc`, updates node pointers to link to the previous head, and moves the head pointer to the new node.
*   **[end.c](file:///Users/deepak/Programs/C%20programming/end.c)**
    *   **Concept**: Tail insertion in SLL.
    *   **Explanation**: Traverses the singly linked list until the last node (`next == NULL`) and hooks the newly allocated node there.
*   **[trvll.c](file:///Users/deepak/Programs/C%20programming/trvll.c)**
    *   **Concept**: Singly Linked List traversal.
    *   **Explanation**: Iterates from the head node, displaying data, and advances through `temp = temp->next`.
*   **[delendcll.c](file:///Users/deepak/Programs/C%20programming/delendcll.c)**
    *   **Concept**: Deletion of the last node in Circular Linked List.
    *   **Explanation**: Traverses the circular list to find the second-to-last node, points its `next` pointer back to `head`, and frees the final node.
*   **[prac.c](file:///Users/deepak/Programs/C%20programming/prac.c)**
    *   **Concept**: Scratch linked list workspace.
    *   **Explanation**: Contains placeholder comments and templates to practice custom linked list structures.
*   **[Exercise/llmenu.c](file:///Users/deepak/Programs/C%20programming/Exercise/llmenu.c)**
    *   **Concept**: Menu SLL Manager.
    *   **Explanation**: Implements a complete command-line interface to create, insert (beginning, end, position), delete, display, and search an SLL.
*   **[Exercise/cllmenu.c](file:///Users/deepak/Programs/C%20programming/Exercise/cllmenu.c)**
    *   **Concept**: Circular Linked List Manager.
    *   **Explanation**: A menu-driven program supporting SLL structures modified to loop the tail node back to the head.
*   **[Exercise/dcllmenu.c](file:///Users/deepak/Programs/C%20programming/Exercise/dcllmenu.c)**
    *   **Concept**: Doubly Circular Linked List Manager.
    *   **Explanation**: Advanced list configuration where nodes have `next` and `prev` pointers, loop circularly, and support bidirectional traversal.

---

## 5. Stacks & Queues (Linear Data Structures)

Stacks operate on LIFO (Last In First Out) mechanics, whereas Queues operate on FIFO (First In First Out).

*   **[stack.c](file:///Users/deepak/Programs/C%20programming/stack.c)**
    *   **Concept**: Array implementation of a Stack.
    *   **Explanation**: Uses a fixed-size array and a `top` integer index variable. Validates stack overflow and underflow conditions during `push` and `pop` operations.
*   **[Exercise/stackmenu.c](file:///Users/deepak/Programs/C%20programming/Exercise/stackmenu.c)**
    *   **Concept**: Menu-driven array Stack.
    *   **Explanation**: Provides an interface for `push`, `pop`, `peek`, and `display` operations.
*   **[Exercise/stackll.c](file:///Users/deepak/Programs/C%20programming/Exercise/stackll.c)**
    *   **Concept**: Stack implementation using Linked List.
    *   **Explanation**: Removes the capacity constraints of arrays. A `push` allocates a node at the head; a `pop` removes the head node.
*   **[Exercise/queuemenu.c](file:///Users/deepak/Programs/C%20programming/Exercise/queuemenu.c)**
    *   **Concept**: Array-based FIFO Queue.
    *   **Explanation**: Utilizes `front` and `rear` pointers to insert at the rear (enqueue) and remove from the front (dequeue).

---

## 6. Stack Applications (Expression Parsing & Matching)

Stacks are heavily used in expression processing and grammatical syntax parsing.

*   **[evalpost.c](file:///Users/deepak/Programs/C%20programming/evalpost.c)**
    *   **Concept**: Postfix (Reverse Polish Notation) Evaluation.
    *   **Explanation**: Reads a postfix expression, pushes operands onto a stack, pops two operands when encountering an operator, evaluates them, and pushes the result back.
*   **[inftopost.c](file:///Users/deepak/Programs/C%20programming/inftopost.c)**
    *   **Concept**: Infix to Postfix conversion (Shunting-yard algorithm).
    *   **Explanation**: Reads standard mathematical expressions (infix), uses operator precedence to stack operators, and outputs postfix syntax.
*   **[pchecker.c](file:///Users/deepak/Programs/C%20programming/pchecker.c)**
    *   **Concept**: Parenthesis balancing verification.
    *   **Explanation**: Scans a string character by character. Pushes opening brackets `(`, `{`, `[` onto the stack. If it sees a closing bracket, it verifies it matches the top element of the stack.
*   **[partest.c](file:///Users/deepak/Programs/C%20programming/partest.c)**
    *   **Concept**: Parsing parentheses matching lengths.
    *   **Explanation**: Counts the length of matching bracket sets using dynamic matrix logic.

---

## 7. Structures & Pointers

Structures enable grouping variables of different types under a single user-defined datatype name.

*   **[struc.c](file:///Users/deepak/Programs/C%20programming/struc.c)**
    *   **Concept**: Custom datatypes and pointer member access (`->`).
    *   **Explanation**: Defines structured fields (e.g., student variables) and passes pointers to structures to show how fields are read and updated.

---

## 8. File Handling

C uses `FILE` stream pointers to communicate with external disk files.

*   **[file.c](file:///Users/deepak/Programs/C%20programming/file.c)**
    *   **Concept**: Disk reading and writing.
    *   **Explanation**: Creates `hello.txt` in write mode (`"w"`), inserts "Hello World", closes the stream, then reopens it in read mode (`"r"`) to display content.

---

## 9. Graph Algorithms

Graphs consist of vertices connected by edges, representing relations.

*   **[test4.c](file:///Users/deepak/Programs/C%20programming/test4.c)**
    *   **Concept**: Kruskal's Minimum Spanning Tree (MST) Algorithm.
    *   **Explanation**: Finds the subset of edges that connects all vertices without cycles and with the minimum total edge weight. Uses **Disjoint Set Union (DSU)** data structure with path compression and union by rank.

---

## 10. Comprehensive Applications & Projects

These files demonstrate how structures, lists, and operations come together in actual software architectures.

*   **[project.c](file:///Users/deepak/Programs/C%20programming/project.c)**
    *   **Concept**: Airways Management System.
    *   **Explanation**: A large application integrating several linked list structures. It models:
        *   `Flight`: Tracks flight number, departure, arrival, date, capacity, and a list of bookings.
        *   `Passenger`: Stores passenger details and seat assignment.
        *   `Booking`: Maps passengers to their respective flights.
        *   Implements list search, insertions, and cancellations of flights and reservations with dynamic seat scheduling.
