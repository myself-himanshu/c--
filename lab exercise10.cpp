#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <algorithm>

class Book {
public:
    std::string book_id;
    std::string author_name;
    double price;
    int no_of_pages;
    std::string publisher;
    int year_of_pub;

    Book(std::string id, std::string author, double price, int pages, std::string pub, int year)
        : book_id(id), author_name(author), price(price), no_of_pages(pages), publisher(pub), year_of_pub(year) {}

    std::string to_string() const {
        std::ostringstream oss;
        oss << book_id << "," << author_name << "," << price << "," << no_of_pages << "," << publisher << "," << year_of_pub;
        return oss.str();
    }
};

class BookManager {
public:
    std::vector<Book> books;

    void read_books(const std::string& filename) {
        std::ifstream infile(filename);
        std::string line;
        while (std::getline(infile, line)) {
            std::istringstream iss(line);
            std::string id, author, price, pages, pub, year;
            if (std::getline(iss, id, ',') &&
                std::getline(iss, author, ',') &&
                std::getline(iss, price, ',') &&
                std::getline(iss, pages, ',') &&
                std::getline(iss, pub, ',') &&
                std::getline(iss, year, ',')) {
                books.emplace_back(id, author, std::stod(price), std::stoi(pages), pub, std::stoi(year));
            }
        }
    }

    void sort_books() {
        std::sort(books.begin(), books.end(), [](const Book& a, const Book& b) {
            return a.author_name < b.author_name;
        });
    }

    void write_books(const std::string& filename) {
        std::ofstream outfile(filename);
        for (const auto& book : books) {
            outfile << book.to_string() << std::endl;
        }
    }
};

// Sample usage
int main() {
    BookManager manager;
    manager.read_books("books.txt");
    manager.sort_books();
    manager.write_books("sorted_books.txt");
    return 0;
}
