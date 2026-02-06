#include "Book.hpp"

Book::Book(std::string title, std::string author, std::string isbn)
    : title(title), author(author), isbn(isbn), isAvailable(true) {}

std::string Book::getTitle() const {
    return title;
}

std::string Book::getAuthor() const {
    return author;
}

std::string Book::getISBN() const {
    return isbn;
}

bool Book::getAvailability() const {
    return isAvailable;
}

void Book::setAvailability(bool status) {
    isAvailable = status;
}

void Book::displayInfo() const {
    std::cout << "Title: " << title << "\n"
              << "Author: " << author << "\n"
              << "ISBN: " << isbn << "\n"
              << "Status: " << (isAvailable ? "Available" : "Borrowed") << "\n"
              << "-------------------------" << std::endl;
}
