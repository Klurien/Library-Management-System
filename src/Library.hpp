#ifndef LIBRARY_HPP
#define LIBRARY_HPP

#include <vector>
#include <string>
#include "Book.hpp"
#include "User.hpp"

class Library {
private:
    std::vector<Book> books;
    std::vector<User> users;

public:
    // Book Management
    void addBook(const Book& book);
    void removeBook(const std::string& isbn);
    Book* findBook(const std::string& query); // Search by title/ISBN

    // User Management
    void registerUser(const User& user);
    User* findUser(int userId);

    // Transactions
    bool borrowBook(int userId, const std::string& isbn);
    bool returnBook(int userId, const std::string& isbn);

    // Display
    void listBooks() const;
    void listUsers() const;
};

#endif // LIBRARY_HPP
