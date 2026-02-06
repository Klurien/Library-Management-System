#include "Library.hpp"
#include <iostream>
#include <algorithm>

void Library::addBook(const Book& book) {
    books.push_back(book);
    std::cout << "Book added: " << book.getTitle() << std::endl;
}

void Library::removeBook(const std::string& isbn) {
    auto it = std::remove_if(books.begin(), books.end(),
                             [&isbn](const Book& b) { return b.getISBN() == isbn; });
    if (it != books.end()) {
        books.erase(it, books.end());
        std::cout << "Book removed (ISBN: " << isbn << ")" << std::endl;
    } else {
        std::cout << "Book not found." << std::endl;
    }
}

Book* Library::findBook(const std::string& query) {
    for (auto& book : books) {
        if (book.getISBN() == query || book.getTitle() == query || book.getAuthor() == query) {
            return &book;
        }
    }
    return nullptr;
}

void Library::registerUser(const User& user) {
    users.push_back(user);
    std::cout << "User registered: " << user.getName() << std::endl;
}

User* Library::findUser(int userId) {
    for (auto& user : users) {
        if (user.getUserId() == userId) {
            return &user;
        }
    }
    return nullptr;
}

bool Library::borrowBook(int userId, const std::string& isbn) {
    User* user = findUser(userId);
    Book* book = findBook(isbn);

    if (user && book && book->getAvailability()) {
        book->setAvailability(false);
        user->borrowBook(book);
        std::cout << "Book borrowed successfully." << std::endl;
        return true;
    }
    std::cout << "Borrow failed. Check User ID, Book ISBN, or Availability." << std::endl;
    return false;
}

bool Library::returnBook(int userId, const std::string& isbn) {
    User* user = findUser(userId);
    Book* book = findBook(isbn);

    if (user && book && !book->getAvailability()) {
        book->setAvailability(true);
        user->returnBook(book);
        std::cout << "Book returned successfully." << std::endl;
        return true;
    }
    std::cout << "Return failed." << std::endl;
    return false;
}

void Library::listBooks() const {
    std::cout << "\n--- Library Catalog ---" << std::endl;
    for (const auto& book : books) {
        book.displayInfo();
    }
}

void Library::listUsers() const {
    std::cout << "\n--- Registered Users ---" << std::endl;
    for (const auto& user : users) {
        user.displayInfo();
    }
}
