#ifndef USER_HPP
#define USER_HPP

#include <string>
#include <vector>
#include <iostream>
#include "Book.hpp"

class User {
private:
    std::string name;
    int userId;
    std::vector<Book*> borrowedBooks;

public:
    User(std::string name, int userId);

    // Getters
    std::string getName() const;
    int getUserId() const;
    std::vector<Book*> getBorrowedBooks() const;

    // Actions
    void borrowBook(Book* book);
    void returnBook(Book* book);
    void displayInfo() const;
};

#endif // USER_HPP
