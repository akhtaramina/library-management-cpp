# Library Management System in C++

A command-line library management system built in C++ demonstrating object-oriented design, smart pointers, polymorphism, and exception handling.

---

## Overview

This project simulates a library system that manages physical books and e-books. It supports borrowing, returning, searching, and tracking availability — all without manual memory management using C++ smart pointers.

---

## Features

- Add physical books and e-books to the library
- List all books with availability status
- Borrow and return books with proper state tracking
- Search books by author
- Count available books
- Exception handling for invalid operations
- Clean separation of interface and implementation

---

## File Structure

```
library-management-cpp/
├── libraryManagement.h    — Book, PhysicalBook, EBook class declarations
├── libraryManagement.cc   — Book, PhysicalBook, EBook implementations
├── library.h              — Library class declaration
├── library.cc             — Library class implementation
├── main.cc                — Test program demonstrating all features
└── README.md
```

---

## Class Design

### Book (Abstract Base Class)
- Stores title, author, and borrow status
- Pure virtual `getInfo()` forces subclasses to implement display
- Provides `borrow()`, `returnBook()`, `isAvailable()` methods
- Virtual destructor for safe polymorphic deletion

### PhysicalBook : Book
- Adds page count
- Implements `getInfo()` to display physical book details

### EBook : Book
- Adds file format (PDF, EPUB, etc.)
- Implements `getInfo()` to display e-book details

### Library
- Manages a collection of books using `vector<unique_ptr<Book>>`
- Supports add, list, borrow, return, search, and count operations
- Throws `runtime_error` for invalid operations

---

## How Smart Pointers Are Used

Books are stored as `unique_ptr<Book>` — no manual `new` or `delete` needed. Memory is automatically freed when books are removed from the library.

```cpp
lib.addBook(make_unique<PhysicalBook>("The Hobbit", "Tolkien", 310));
lib.addBook(make_unique<EBook>("Dune", "Herbert", "PDF"));
```

---

## How to Compile and Run

```bash
g++ -std=c++17 main.cc libraryManagement.cc library.cc -o library
./library
```

---

## Example Output

```
Library Book List
Title: The Hobbit
Author: Tolkien
Pages: 310
Availability: Yes

Title: Dune
Author: Herbert
Format: PDF
Availability: Yes

Total available books: 3

Borrowed: The Hobbit
Error: Book already borrowed: The Hobbit
Error: Book not found: Harry Potter

Searching for Herbert:
Title: Dune
Author: Herbert
Format: PDF
Availability: Yes

Library Book List
Title: The Hobbit
Availability: No    ← correctly updated after borrowing
Total available books: 2
```

---

## Skills Demonstrated

- Object-oriented design in C++
- Inheritance and polymorphism
- Abstract base classes and pure virtual functions
- Smart pointers (`unique_ptr`, `make_unique`)
- STL containers (`vector`)
- Exception handling (`runtime_error`, `try/catch`)
- Separation of header and implementation files
- `const` correctness
