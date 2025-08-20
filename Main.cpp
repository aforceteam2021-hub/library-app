#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
#include <algorithm>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool available;
    std::string dateAdded; // Keeping it simple as string (YYYY-MM-DD)

public:
    // Constructor
    Book(std::string t = "", std::string a = "", std::string i = "", std::string d = "")
#include <iostream>
#include <string>
#include "Book.h"

int main() {
    const int SIZE = 5;
    Book books[SIZE];

    // Initialize 5 books
    books[0] = Book("The Hobbit", "J.R.R. Tolkien", "9780007458424", "2020-03-12");
    books[1] = Book("1984", "George Orwell", "9780141036144", "2019-06-05");
    books[2] = Book("Brave New World", "Aldous Huxley", "9780060850524", "2021-02-08");
    books[3] = Book("To Kill a Mockingbird", "Harper Lee", "9780061120084", "2022-01-10");
    books[4] = Book("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", "2018-10-21");

    // Sort books by ISBN
    Book::sortBookData(books, SIZE);

    std::string inputISBN;

    while (true) {
        std::cout << "Enter ISBN of the book to borrow (or '0' to exit): ";
        std::getline(std::cin, inputISBN);

        if (inputISBN == "0") {
            std::cout << "Exiting program." << std::endl;
            break;
        }

        bool found = false;
        for (int i = 0; i < SIZE; i++) {
            if (books[i].getIsbn() == inputISBN) {
                found = true;
                if (books[i].isAvailable()) {
                    books[i].borrowBook();
                    std::cout << "Book borrowed successfully:\n";
                    books[i].displayBookDetails();
                } else {
                    std::cout << "Book is currently not available.\n";
                }
                break;
            }
        }

        if (!found) {
            std::cout << "Book not found with ISBN: " << inputISBN << std::endl;
        }
    }

    return 0;
}

