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
        : title(t), author(a), isbn(i), dateAdded(d), available(true) {}

    // Set book details
    void setBookDetails(const std::string& t, const std::string& a,
                        const std::string& i, const std::string& d) {
        title = t;
        author = a;
        isbn = i;
        dateAdded = d;
        available = true;
    }

    // Display book details
    void displayBookDetails() const {
        std::cout << "Title: " << title << "\n"
                  << "Author: " << author << "\n"
                  << "ISBN: " << isbn << "\n"
                  << "Available: " << (available ? "Yes" : "No") << "\n"
                  << "Date Added: " << dateAdded << "\n"
                  << "-----------------------------\n";
    }

    // Borrow book
    bool borrowBook() {
        if (available) {
            available = false;
            return true;
        }
        return false;
    }

    // Return book
    void returnBook() {
        available = true;
    }

    // Get ISBN
    std::string getIsbn() const {
        return isbn;
    }

    // Check availability
    bool isAvailable() const {
        return available;
    }

    // Static method to sort books by ISBN
    static void sortBookData(Book books[], int size) {
        std::sort(books, books + size, [](const Book& b1, const Book& b2) {
            return b1.getIsbn() < b2.getIsbn();
        });
    }
};

#endif
