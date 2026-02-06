#include "User.hpp"
#include <algorithm>

User::User(std::string name, int userId) : name(name), userId(userId) {}

std::string User::getName() const {
    return name;
}

int User::getUserId() const {
    return userId;
}

std::vector<Book*> User::getBorrowedBooks() const {
    return borrowedBooks;
}

void User::borrowBook(Book* book) {
    if (book) {
        borrowedBooks.push_back(book);
    }
}

void User::returnBook(Book* book) {
    auto it = std::find(borrowedBooks.begin(), borrowedBooks.end(), book);
    if (it != borrowedBooks.end()) {
        borrowedBooks.erase(it);
    }
}

void User::displayInfo() const {
    std::cout << "User ID: " << userId << "\n"
              << "Name: " << name << "\n"
              << "Borrowed Books: " << borrowedBooks.size() << "\n";
    for (const auto& book : borrowedBooks) {
        std::cout << " - " << book->getTitle() << "\n";
    }
    std::cout << "-------------------------" << std::endl;
}
