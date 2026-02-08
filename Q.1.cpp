#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string bookTitle;
    string bookAuthor;
    double bookPrice;

public:
    Book() {
        bookTitle = "Untitled";
        bookAuthor = "Anonymous";
        bookPrice = 0.0;
    }

    Book(const string& title, const string& author, double price) {
        bookTitle = title;
        bookAuthor = author;
        bookPrice = price;
    }

    Book(const Book& other) {
        bookTitle = other.bookTitle;
        bookAuthor = other.bookAuthor;
        bookPrice = other.bookPrice;
    }

    Book(const string& title) {
        bookTitle = title;
        bookAuthor = "Unknown";
        bookPrice = 0.0;
    }

    void showDetails() const {
        cout << "Title: " << bookTitle << endl;
        cout << "Author: " << bookAuthor << endl;
        cout << "Price: $" << bookPrice << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    Book bookA;
    bookA.showDetails();

    Book bookB("1984", "George Orwell", 15.99);
    bookB.showDetails();

    Book bookC(bookB);
    bookC.showDetails();

    Book bookD("Mystery Bestseller");
    bookD.showDetails();

    return 0;
}

