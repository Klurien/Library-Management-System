# Online Library Management System

A C++ console-based application for managing a library system, demonstrating Object-Oriented Programming (OOP) principles.

## Features
- **Book Management**: Add, remove, and search for books.
- **User Management**: Register users and track their borrowed books.
- **Transactions**: Borrow and return books with real-time availability updates.
- **Search**: Find books by Title, Author, or ISBN.

## Design Choices
- **OOP Principles**:
    - **Encapsulation**: Private attributes with public getters/setters (e.g., `Book::isAvailable`).
    - **Modularity**: Separated `Book`, `User`, and `Library` classes into distinct header and source files.
- **Data Structures**: Used `std::vector` for dynamic storage of books and users to handle variable data sizes easily.
- **Pointers**: Used pointers for `User` borrowed books references to avoid object copying and ensure data consistency.

## Usage

### Compilation
Compile the main application:
```bash
g++ src/Book.cpp src/User.cpp src/Library.cpp src/main.cpp -I src -o library_app
```

### Running the Application
```bash
./library_app
```

### Running Tests
Compile and run the test suite:
```bash
g++ src/Book.cpp src/User.cpp src/Library.cpp tests/test_runner.cpp -I src -o run_tests
./run_tests
```
