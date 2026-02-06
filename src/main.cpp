#include <iostream>
#include <limits>
#include "Library.hpp"

void displayMenu() {
    std::cout << "\n=== Library Management System ===\n";
    std::cout << "1. Add Book\n";
    std::cout << "2. Remove Book\n";
    std::cout << "3. Register User\n";
    std::cout << "4. Borrow Book\n";
    std::cout << "5. Return Book\n";
    std::cout << "6. List Books\n";
    std::cout << "7. List Users\n";
    std::cout << "8. Search Book\n";
    std::cout << "0. Exit\n";
    std::cout << "Enter choice: ";
}

int main() {
    Library lib;
    int choice;
    
    // Seed some data
    lib.addBook(Book("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565"));
    lib.addBook(Book("1984", "George Orwell", "9780451524935"));
    lib.registerUser(User("Alice Smith", 101));
    lib.registerUser(User("Bob Jones", 102));

    do {
        displayMenu();
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        std::cin.ignore(); // consume newline

        switch (choice) {
            case 1: {
                std::string title, author, isbn;
                std::cout << "Enter Title: ";
                std::getline(std::cin, title);
                std::cout << "Enter Author: ";
                std::getline(std::cin, author);
                std::cout << "Enter ISBN: ";
                std::getline(std::cin, isbn);
                lib.addBook(Book(title, author, isbn));
                break;
            }
            case 2: {
                std::string isbn;
                std::cout << "Enter ISBN to remove: ";
                std::getline(std::cin, isbn);
                lib.removeBook(isbn);
                break;
            }
            case 3: {
                std::string name;
                int id;
                std::cout << "Enter User Name: ";
                std::getline(std::cin, name);
                std::cout << "Enter User ID: ";
                std::cin >> id;
                lib.registerUser(User(name, id));
                break;
            }
            case 4: {
                int id;
                std::string isbn;
                std::cout << "Enter User ID: ";
                std::cin >> id;
                std::cin.ignore();
                std::cout << "Enter ISBN: ";
                std::getline(std::cin, isbn);
                lib.borrowBook(id, isbn);
                break;
            }
            case 5: {
                int id;
                std::string isbn;
                std::cout << "Enter User ID: ";
                std::cin >> id;
                std::cin.ignore();
                std::cout << "Enter ISBN: ";
                std::getline(std::cin, isbn);
                lib.returnBook(id, isbn);
                break;
            }
            case 6:
                lib.listBooks();
                break;
            case 7:
                lib.listUsers();
                break;
            case 8: {
                 std::string query;
                 std::cout << "Enter Title, Author, or ISBN: ";
                 std::getline(std::cin, query);
                 Book* b = lib.findBook(query);
                 if (b) b->displayInfo();
                 else std::cout << "Book not found.\n";
                 break;
            }
            case 0:
                std::cout << "Exiting...\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}
