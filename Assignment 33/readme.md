Perfect! Here’s a clean **README** that summarizes all your files, their purposes, and brief descriptions of what each does. You can copy and paste this directly:

---

# Project README

## Overview

This project contains implementations of several fundamental data structures and algorithms in C++, including:

* A **recursive linear search**
* **Insertion sort for linked lists**
* A **generic Queue template class**

Each component is organized into separate source/header files.

---

## File Descriptions

### 1. `rec_search.cpp`

**Purpose:** Implements a recursive linear search function.
**Description:**

* Function: `int linear_search(vector<int>& items, int& target, size_t pos_first)`
* Searches for the **last occurrence** of a target value in a vector recursively.
* Returns the index of the target if found, or `-1` if not.

---

### 2. `in_sort.cpp`

**Purpose:** Implements **insertion sort** for a singly linked list.
**Description:**

* Struct: `Node`
* Function: `Node* sortList(Node* head)`
* Sorts a linked list in **ascending order** using insertion sort.
* Returns a pointer to the head of the sorted list.

---

### 3. `queue.h`

**Purpose:** Template class implementation of a **Queue** using linked list.
**Description:**

* Template class: `Queue<item_type>`
* Node struct: `Node<item_type>`
* Supports standard queue operations:

  * `push(item_type val)` – add element to the back
  * `pop()` – remove element from the front
  * `front()` – access the first element
  * `size()` – get number of elements
  * `empty()` – check if the queue is empty
  * `move_to_rear()` – move the front element to the back
  * `display()` – print all elements
* Can store **any data type** due to template usage.

---

### 4. `main.cpp`

**Purpose:** Demonstrates usage of the `Queue` template class.
**Description:**

* Creates a `Queue<int>` instance.
* Adds integers `1` to `10` using `push()`.
* Displays queue elements using `display()`.
* Moves the front element to the rear using `move_to_rear()` and displays the queue again.

---

## How to Compile and Run

### Compile all files (Linux/macOS):

```bash
g++ main.cpp -o main
./main
```

---

