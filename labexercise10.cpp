#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <string>

// Define the Book struct
struct Book {
    int book_id;
    std::string author_name;
    double price;
    int no_of_pages;
    std::string publisher;
    int year_of_publishing;
};

// Function to read book details from file
std::vector<Book> readBooksFromFile(const std::string& filename) {
    std::vector<Book> books;
    std::ifstream file(filename);
    if (file.is_open()) {
        Book book;
        while (file >> book.book_id >> book.author_name >> book.price >> book.no_of_pages >> book.publisher >> book.year_of_publishing) {
            books.push_back(book);
        }
        file.close();
    }
    return books;
}

// Function to sort books based on author's name
void sortBooks(std::vector<Book>& books) {
    std::sort(books.begin(), books.end(), [](const Book& a, const Book& b) {
        return a.author_name < b.author_name;
    });
}

// Function to write sorted book details to file
void writeSortedBooksToFile(const std::vector<Book>& books, const std::string& filename) {
    std::ofstream file(filename);
    if (file.is_open()) {
        for (const auto& book : books) {
            file << book.book_id << " " << book.author_name << " " << book.price << " " << book.no_of_pages << " " << book.publisher << " " << book.year_of_publishing << std::endl;
        }
        file.close();
    }
}

int main() {
    std::string filename = "books.txt";
    std::vector<Book> books = readBooksFromFile(filename);
    sortBooks(books);
    writeSortedBooksToFile(books, filename);
    return 0;
}