# Generalized Data Structures Library

A C++ library that provides implementations of commonly used data structures using **Templates**. It supports storing and managing different data types with reusable and generic code.

## Data Structures Implemented

This library includes the following data structures:

### 1. Stack
- Follows the **LIFO (Last In, First Out)** principle.
- `Push()` – Inserts an element into the stack.
- `Pop()` – Removes and returns the top element.
- `Display()` – Displays all stack elements.
- `Count()` – Returns the number of elements.

### 2. Queue
- Follows the **FIFO (First In, First Out)** principle.
- `Enqueue()` – Inserts an element at the rear.
- `Dequeue()` – Removes and returns the front element.
- `Display()` – Displays all queue elements.
- `Count()` – Returns the number of elements.

### 3. Singly Linear Linked List
- Each node contains data and a pointer to the next node.
- `InsertFirst()` – Inserts an element at the beginning.
- `InsertLast()` – Inserts an element at the end.
- `DeleteFirst()` – Deletes the first element.
- `DeleteLast()` – Deletes the last element.
- `InsertAtPos()` – Inserts an element at a specified position.
- `DeleteAtPos()` – Deletes an element from a specified position.
- `Display()` – Displays all elements.
- `Count()` – Returns the number of nodes.

### 4. Singly Circular Linked List
- The last node points back to the first node.
- Supports insertion, deletion, display and counting operations.
- Provides operations at the beginning, end and specified positions.

### 5. Doubly Linear Linked List
- Each node contains data and two pointers: `next` and `prev`.
- Supports insertion, deletion, display and counting operations.
- Allows traversal in both forward and backward directions.

### 6. Doubly Circular Linked List
- The last node connects to the first node, and the first node connects back to the last node.
- Supports insertion, deletion, display and counting operations.

## Key Features

- Implemented using **C++ Templates**.
- Supports generic data types.
- Uses dynamic memory allocation.
- Provides reusable and modular data structure implementations.
- Includes insertion, deletion, traversal and counting operations.

## Technologies Used

- **Language:** C++
- **Concepts:** Templates, Classes, Structures, Pointers and Dynamic Memory Allocation.

## How to Compile and Run

Compile the C++ source file using a C++ compiler:

```bash
g++ -std=c++17 GeneralizedDataStructuresLibrary.cpp -o library
```

Run the program:

```bash
./library
```

## Purpose

The main purpose of this library is to understand and implement fundamental data structures using generic programming concepts in C++.

It can be used as a learning resource for practicing Data Structures and improving understanding of C++ Templates and Object-Oriented Programming.

---

**Author:** Om Amrale
