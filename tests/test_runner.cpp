#include <iostream>
#include <cassert>
#include "Library.hpp"
#include "User.hpp"
#include "Book.hpp"

void runTests() {
    std::cout << "Running Tests...\n";

    Library lib;
    
    // 1. Add Book
    lib.addBook(Book("Test Book", "Test Author", "12345"));
    assert(lib.findBook("12345") != nullptr);
    std::cout << "[PASS] Add Book\n";

    // 2. Register User
    lib.registerUser(User("Test User", 1));
    assert(lib.findUser(1) != nullptr);
    std::cout << "[PASS] Register User\n";

    // 3. Borrow Book (Positive)
    bool borrowRes = lib.borrowBook(1, "12345");
    assert(borrowRes == true);
    assert(lib.findBook("12345")->getAvailability() == false);
    std::cout << "[PASS] Borrow Book (Success)\n";

    // 4. Borrow Book (Negative - Already Borrowed)
    borrowRes = lib.borrowBook(1, "12345");
    assert(borrowRes == false);
    std::cout << "[PASS] Borrow Book (Fail - Already Borrowed)\n";

    // 5. Borrow Book (Negative - Invalid User)
    borrowRes = lib.borrowBook(999, "12345");
    assert(borrowRes == false);
    std::cout << "[PASS] Borrow Book (Fail - Invalid User)\n";

    // 6. Return Book (Positive)
    bool returnRes = lib.returnBook(1, "12345");
    assert(returnRes == true);
    assert(lib.findBook("12345")->getAvailability() == true);
    std::cout << "[PASS] Return Book (Success)\n";

    // 7. Return Book (Negative - Not Borrowed)
    returnRes = lib.returnBook(1, "12345");
    // Depending on logic, this might fail or just log.
    // In our implementation, returnBook checks !getAvailability().
    // Since it's available now, it should fail to return.
    assert(returnRes == false); 
    std::cout << "[PASS] Return Book (Fail - Not Borrowed)\n";

    // 8. Remove Book
    lib.removeBook("12345");
    assert(lib.findBook("12345") == nullptr);
    std::cout << "[PASS] Remove Book\n";

    std::cout << "All tests passed!\n";
}

int main() {
    runTests();
    return 0;
}
