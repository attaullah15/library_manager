
#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;
int nextId = 1;

void addBook() {
    Book book;

    book.id = nextId++;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter book title: ";
    getline(cin, book.title);

    cout << "Enter author name: ";
    getline(cin, book.author);

    if (book.title.empty() || book.author.empty()) {
        cout << "Title and author cannot be empty.\n";
        nextId--;
        return;
    }

    book.available = true;
    books.push_back(book);

    cout << "Book added successfully!\n";
    cout << "Book ID: " << book.id << "\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "No books available in the library.\n";
        return;
    }

    cout << "\n========== LIBRARY BOOKS ==========\n";

    for (const Book& book : books) {
        cout << "ID: " << book.id << "\n";
        cout << "Title: " << book.title << "\n";
        cout << "Author: " << book.author << "\n";
        cout << "Status: "
             << (book.available ? "Available" : "Issued") << "\n";
        cout << "----------------------------------\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n========== LIBRARY MANAGER ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                cout << "Thank you for using Library Manager!\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
