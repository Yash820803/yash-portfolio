# DSA Concepts Reference

Quick reference for all implemented data structures and algorithms.

---

## Linked Lists

| Implementation | Language | File | Key Operations |
|----------------|----------|------|----------------|
| Singly Linked List (Struct) | C | `dsa/c/linked-lists/singly-linkedlist-struct/` | insert, delete, traverse, reverse |
| Circular Linked List | C | `dsa/c/linked-lists/circular-linkedlist/` | insert, delete, traverse, detect loop |
| Singly Circular Linked List | C | `dsa/c/linked-lists/singly-circular-linkedlist/` | insert, delete, traverse |
| Doubly Linked List | C | `dsa/c/linked-lists/doubly-linkedlist/` | insert, delete, traverse, reverse, sort |
| User-Defined Functions | C | `dsa/c/linked-lists/user-defined-functions/` | modular linked list ops |
| Singly Linked List (OOP) | Java | `dsa/java/linked-lists/singly-linkedlist-oop/` | generics, iterator, collections interface |
| Singly Linked List (OOP v2) | Java | `dsa/java/linked-lists/singly-linkedlist-oop-v2/` | enhanced OOP design |

---

## Arrays

| Implementation | Language | File | Key Operations |
|----------------|----------|------|----------------|
| Basic Array Operations | C | `dsa/c/arrays/basic-array-operations/` | insert, delete, search, sort |
| Linear Array DSA | C | `dsa/c/arrays/linear-array-dsa/` | traversal, insertion, deletion |
| Array At End | C | `dsa/c/arrays/array-at-end/` | append operations |
| Array Inputs & Operations | C | `dsa/c/arrays/array-inputs-operations/` | I/O, manipulation |

---

## Strings

| Implementation | Language | File | Key Operations |
|----------------|----------|------|----------------|
| Basic String DSA | C | `dsa/c/strings/basic-string-dsa/` | length, copy, concat, compare |
| String to Char Array | C | `dsa/c/strings/string-to-char-array/` | conversion, manipulation |

---

## Bit Manipulation

| Implementation | Language | File | Key Operations |
|----------------|----------|------|----------------|
| Bit Manipulation LB-11 | C | `dsa/c/bit-manipulation/bit-manipulation-lb11/` | set/clear/toggle bit, count bits, power of 2 |

---

## Patterns & Number Problems

| Implementation | Language | File | Key Operations |
|----------------|----------|------|----------------|
| Pattern Printing LB-9 | Java | `dsa/java/patterns/pattern-printing-lb9/` | 50+ patterns (triangles, pyramids, diamonds) |
| Problems on N Numbers | Java | `dsa/java/numbers/problems-on-n-num/` | series, factorial, fibonacci |
| Problems on Numbers | Java | `dsa/java/numbers/problems-on-num/` | prime, perfect, armstrong |
| Operations Perfect Num | C | `dsa/c/numbers-math/operations-perfect-num/` | perfect number detection |
| Basic Maths | C | `dsa/c/numbers-math/basic-maths/` | arithmetic, gcd, lcm |
| Industrial Addition Program | C | `dsa/c/numbers-math/industrial-addition-program/` | large number addition |
| For Loop Iteration | C | `dsa/c/numbers-math/for-loop-iteration/` | loop patterns |

---

## File Systems & Systems Programming

| Implementation | Language | File | Key Operations |
|----------------|----------|------|----------------|
| CVFS Custom Virtual FS | C | `dsa/c/file-systems/cvfs-custom-virtual-fs/` | create, read, write, delete, ls |
| File Handling C | C | `dsa/c/systems/file-handling-c/` | fopen, fread, fwrite, fclose |
| Structure Declaration | C | `dsa/c/systems/structure-declaration/` | struct usage, memory layout |

---

## Java OOP Fundamentals

| Concept | File | Key Topics |
|---------|------|------------|
| Access Specifiers | `dsa/java/oop-fundamentals/access-specifiers/` | public, private, protected, default |
| Abstract Classes & Overriding | `dsa/java/oop-fundamentals/abstract-classes-overriding/` | abstract, override, polymorphism |
| Casting & Object Creation | `dsa/java/oop-fundamentals/casting-object-creation/` | upcasting, downcasting, new |
| Exceptions (Basic) | `dsa/java/oop-fundamentals/exceptions/exceptions-basic/` | try-catch, throw, throws |
| Exceptions (Buffer IO) | `dsa/java/oop-fundamentals/exceptions/exceptions-buffer-io/` | BufferedReader, IOException |
| Friend Demo Class | `dsa/java/oop-fundamentals/friend-demo-class/` | class design |
| GUI Login Form | `dsa/java/oop-fundamentals/gui-login-form/` | Swing, event handling |
| HashMap Demo | `dsa/java/oop-fundamentals/hashmap-demo/` | Map, HashMap, iteration |
| Inheritance (C-style) | `dsa/java/oop-fundamentals/inheritance-c/` | extends, super |
| Interface Demo | `dsa/java/oop-fundamentals/interface-demo/` | implements, default methods |
| Multithreading Start/Join | `dsa/java/oop-fundamentals/multithreading-start-join/` | Thread, Runnable, join |
| Packages Java | `dsa/java/oop-fundamentals/packages-java/` | package, import |
| Static Block & Reference | `dsa/java/oop-fundamentals/static-block-reference/` | static init, reference variables |
| String Comparison | `dsa/java/oop-fundamentals/string-comparison/` | equals, ==, compareTo |
| toString & Equals | `dsa/java/oop-fundamentals/tostring-equals/` | override toString, equals, hashCode |
| ArrayList Demo | `dsa/java/oop-fundamentals/arraylist-demo/` | List, ArrayList, generics |

---

## Java Networking & Database

| Implementation | File | Key Topics |
|----------------|------|------------|
| Client Server Project | `dsa/java/networking-db/client-server-project/` | Socket, ServerSocket, I/O streams |
| Java SQL Connection | `dsa/java/networking-db/java-sql-connection/` | JDBC, Connection, PreparedStatement |

---

## Spring Boot Projects

| Project | File | Key Features |
|---------|------|--------------|
| FullStack Portal | `dsa/java/spring-boot/fullstack-portal/` | REST API, JPA, Thymeleaf |
| Route Demo | `dsa/java/spring-boot/route-demo/` | @RequestMapping, path variables |
| Portal Demo | `dsa/java/spring-boot/portal-demo/` | MVC, form handling |
| Jay Ganesh Project | `dsa/java/spring-boot/jay-ganesh-project/` | CRUD, validation |

---

## C++ Projects

| Implementation | File | Key Topics |
|----------------|------|------------|
| General Programming | `dsa/cpp/general-programming/` | OOP, STL basics |
| Build Logic DSA | `dsa/cpp/build-logic-dsa/` | CMake, project structure |

---

## Complexity Quick Reference

| Data Structure | Access | Search | Insert | Delete |
|----------------|--------|--------|--------|--------|
| Singly Linked List | O(n) | O(n) | O(1)* | O(1)* |
| Doubly Linked List | O(n) | O(n) | O(1)* | O(1)* |
| Circular Linked List | O(n) | O(n) | O(1)* | O(1)* |
| Array | O(1) | O(n) | O(n) | O(n) |
| Dynamic Array | O(1) | O(n) | O(1)** | O(n) |
| HashMap | O(1) | O(1) | O(1) | O(1) |

*At head/known position  **Amortized

---

## Interview-Ready Implementations

**Must-know for interviews** (all implemented):
- [x] Reverse a linked list (iterative & recursive)
- [x] Detect cycle in linked list (Floyd's algorithm)
- [x] Merge two sorted linked lists
- [x] Find middle of linked list
- [x] Implement stack/queue using linked list
- [x] Binary search on array
- [x] Two-pointer techniques
- [x] Sliding window patterns
- [x] Bit manipulation tricks
- [x] Pattern printing (nested loops)