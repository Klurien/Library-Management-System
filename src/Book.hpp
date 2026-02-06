#ifndef BOOK_HPP
#define BOOK_HPP

#include <string>
#include <iostream>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool isAvailable;

public:
    Book(std::string title, std::string author, std::string isbn);

    // Getters
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getISBN() const;
    bool getAvailability() const;

    // Setters
    void setAvailability(bool status);

    // Display
    void displayInfo() const;
};

#endif // BOOK_HPP
