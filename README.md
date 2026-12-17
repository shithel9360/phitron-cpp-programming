# Introduction to C++ for DSA & Problem Solving Portfolio
> A structured archive of **33 solved algorithmic and object-oriented problems** in C++ demonstrating computer science foundations, dynamic memory management, OOP with classes, and competitive programming mastery.

![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?logo=cplusplus&logoColor=white)
![Solved](https://img.shields.io/badge/Problems_Solved-33-brightgreen?style=flat)
![Course](https://img.shields.io/badge/Course-Phitron_Batch_10-orange?style=flat)
[![Codeforces](https://img.shields.io/badge/Codeforces-shoayibul.islam.shithel-1f8acb?logo=codeforces&logoColor=white)](https://codeforces.com/profile/shoayibul.islam.shithel)
[![HackerRank](https://img.shields.io/badge/HackerRank-shoayibul__islam1-2EC866?logo=hackerrank&logoColor=white)](https://www.hackerrank.com/profile/shoayibul_islam1)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=flat)

---

## 📌 Repository Overview

This repository serves as a dedicated archive and portfolio for **Introduction to C++ for DSA**, completed during **Phitron Batch 10**.
It documents hands-on mastery of fundamental C++ features, manual and dynamic memory manipulation on the heap, object-oriented programming via classes and constructors, and competitive programming problem solving from:
* **Codeforces (Assiut University Training Sheet #1 & Sheet #3)**
* **HackerRank Mid Term & Practice Contests (Phitron Batch 10)**

---

## 🛠️ Core Competencies & Skills Mastered

| Domain | Key Concepts & Techniques |
| :--- | :--- |
| **C++ Fundamentals & I/O** | `cin`, `cout`, `endl`, `fixed` & `setprecision`, `#include <bits/stdc++.h>`, `using namespace std;`, ternary operator, switch-case logic, `min`, `max`, `swap`. |
| **Dynamic Memory Allocation** | Heap allocation with `new` and `new[]`, manual memory deallocation (`delete[]`), dynamic resizing, returning dynamic arrays from functions. |
| **Object-Oriented Programming (OOP)** | Classes and objects, access modifiers (`public`), custom constructors, the `this` pointer, arrow operator (`->`), array of objects. |
| **Sorting & Searching Algorithms** | `std::sort` in ascending and descending order (`greater<int>()`), manual Selection Sort implementation, sorting arrays of objects with tie-breakers. |
| **Competitive Problem Solving** | Frequency arrays, two-pointer palindrome checking, mathematical expression evaluations, EOF processing with `cin.getline()`. |

---

## 📂 Repository Structure & Solved Problems

### 📁 01_Basic_CPP
Foundational C++ syntax, stream I/O, formatted output, and control flow.

| Problem / File | Topic / Description |
| :--- | :--- |
| `input.cpp` | Standard input using `cin` and stream extraction |
| `print.cpp` | Formatted console output using `cout` and `endl` |
| `if_else.cpp` | Conditional branching and logical evaluation |
| `switch.cpp` | Multi-case integer switching |
| `switch_char.cpp` | Character-based switch evaluation |
| `switch_even_odd.cpp` | Parity determination using switch case |
| `ternary_operator.cpp` | Inline conditional expressions `(condition ? true : false)` |
| `min_max.cpp` | Using built-in `min()` and `max()` functions |
| `setprecision.cpp` | Floating-point formatting with `fixed` and `setprecision()` |
| `string.cpp` | Character array and string input reading |
| `EOF.cpp` | Processing indefinite inputs until End-Of-File (EOF) |

---

### 📁 02_Dynamic_Memory
Heap memory allocation, pointer manipulation, and dynamic array handling.

| Problem / File | Topic / Description |
| :--- | :--- |
| `dynamic_variable.cpp` | Allocating single primitive variables on heap using `new` |
| `dynamic_array.cpp` | Dynamic array creation with `new int[n]` and traversal |
| `dynamic_array_size_increase.cpp` | Reallocating and expanding dynamic array size on heap |
| `return_dynamic_array_from_function.cpp` | Returning heap-allocated arrays safely from functions to `main` |

---

### 📁 03_Class_and_Object
Object-oriented programming constructs, member attributes, constructors, and pointers.

| Problem / File | Topic / Description |
| :--- | :--- |
| `class_and_object.cpp` | Defining custom classes, public access specifier, and object instantiation |
| `this_and_arrow_sign.cpp` | Parameter disambiguation using `this->` pointer and constructor |
| `sorting.cpp` | Array sorting using `sort(a, a + n, greater<int>())` |

---

### 📁 04_Practice_Day_02_Codeforces
Practice problems from Assiut University Training Sheet 1 (Conditions) & Sheet 3 (Arrays).

| Problem Code | Problem Name | Source | Solution Link |
| :---: | :--- | :---: | :--- |
| **C** | Simple Calculator | Codeforces | [C_Simple_Calculator.cpp](04_Practice_Day_02_Codeforces/C_Simple_Calculator.cpp) |
| **E** | Max | Codeforces | [E_Max.cpp](04_Practice_Day_02_Codeforces/E_Max.cpp) |
| **F** | Reversing | Codeforces | [F_Reversing.cpp](04_Practice_Day_02_Codeforces/F_Reversing.cpp) |
| **G** | Palindrome Array | Codeforces | [G_Palindrome_Array.cpp](04_Practice_Day_02_Codeforces/G_Palindrome_Array.cpp) |
| **H** | Sorting | Codeforces | [H_Sorting.cpp](04_Practice_Day_02_Codeforces/H_Sorting.cpp) |
| **I** | Smallest Pair | Codeforces | [I_Smallest_Pair.cpp](04_Practice_Day_02_Codeforces/I_Smallest_Pair.cpp) |
| **K** | Max and Min | Codeforces | [K_Max_and_Min.cpp](04_Practice_Day_02_Codeforces/K_Max_and_Min.cpp) |
| **M** | Capital or Small or Digit | Codeforces | [M_Capital_or_Small_or_Digit.cpp](04_Practice_Day_02_Codeforces/M_Capital_or_Small_or_Digit.cpp) |
| **V** | Comparison | Codeforces | [V_Comparison.cpp](04_Practice_Day_02_Codeforces/V_Comparison.cpp) |
| **W** | Mathematical Expression | Codeforces | [W_Mathematical_Expression.cpp](04_Practice_Day_02_Codeforces/W_Mathematical_Expression.cpp) |

---

### 📁 05_Mid_Term_Exam_HackerRank
Official HackerRank Mid Term Examination challenges for Phitron Batch 10.

| Problem Name | Challenge Topic | Solution Link |
| :--- | :--- | :--- |
| **Sort It** | Ascending & Descending array sorting using `std::sort` | [Sort_It.cpp](05_Mid_Term_Exam_HackerRank/Sort_It.cpp) |
| **Sort It 2** | Dynamic array allocation inside function and descending sort | [Sort_It_2.cpp](05_Mid_Term_Exam_HackerRank/Sort_It_2.cpp) |
| **Monkey** | Multi-line EOF reading with `cin.getline()`, filtering spaces & sorting | [Monkey.cpp](05_Mid_Term_Exam_HackerRank/Monkey.cpp) |
| **Who Is It** | Object-oriented Student model, highest marks determination with ID tie-breaking | [Who_Is_It.cpp](05_Mid_Term_Exam_HackerRank/Who_Is_It.cpp) |
| **Choose Three** | 3-element triplet sum verification with nested loops and early pruning | [Choose_Three.cpp](05_Mid_Term_Exam_HackerRank/Choose_Three.cpp) |

---

## 💻 Compilation & Execution

To compile any solution using Clang++ or GNU G++:
```bash
g++ -std=c++17 -Wall -Wextra <filename>.cpp -o solution
./solution
```

---

## 👤 Author

**Shoayibul Islam Shithel**
* GitHub: [@shithel9360](https://github.com/shithel9360)
* Codeforces: [shoayibul.islam.shithel](https://codeforces.com/profile/shoayibul.islam.shithel)
* HackerRank: [shoayibul_islam1](https://www.hackerrank.com/profile/shoayibul_islam1)
