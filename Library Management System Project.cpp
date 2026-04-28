#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool isBorrowed;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        isBorrowed = false;
    }
};

class Library {
private:
    vector<Book> books;
    vector<Book> borrowedBooks;

public:

    // Constructor → adds initial books
    Library() {
        books.push_back(Book(1, "C++ Basics", "Ali"));
        books.push_back(Book(2, "Data Structures", "Sara"));
        books.push_back(Book(3, "Physics", "Omar"));
        books.push_back(Book(4, "Math", "Lina"));
        books.push_back(Book(5, "English", "Mona"));
    }

    // Add book
    void addBook() {
        int id;
        string title, author;

        cout << "Enter ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "Book added successfully!\n";
    }

    // View available books
    void viewBooks() {
        cout << "\nAvailable Books:\n";

        bool found = false;

        for (auto &b : books) {
            if (!b.isBorrowed) {
                cout << b.id << " - " << b.title
                     << " by " << b.author << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "No available books.\n";
        }
    }

    // Borrow book
    void borrowBook() {
        int id;
        cout << "Enter Book ID to borrow: ";
        cin >> id;

        for (auto &b : books) {
            if (b.id == id && !b.isBorrowed) {
                b.isBorrowed = true;
                borrowedBooks.push_back(b);
                cout << "Book borrowed successfully!\n";
                return;
            }
        }

        cout << "Book not available or already borrowed.\n";
    }

    // Return book
    void returnBook() {
        int id;
        cout << "Enter Book ID to return: ";
        cin >> id;

        for (auto &b : books) {
            if (b.id == id && b.isBorrowed) {
                b.isBorrowed = false;

                for (int i = 0; i < borrowedBooks.size(); i++) {
                    if (borrowedBooks[i].id == id) {
                        borrowedBooks.erase(borrowedBooks.begin() + i);
                        break;
                    }
                }

                cout << "Book returned successfully!\n";
                return;
            }
        }

        cout << "Invalid book ID.\n";
    }

    // View borrowed books
    void viewBorrowed() {
        cout << "\nMy Borrowed Books:\n";

        if (borrowedBooks.empty()) {
            cout << "No books borrowed.\n";
            return;
        }

        for (auto &b : borrowedBooks) {
            cout << b.id << " - " << b.title << endl;
        }
    }
};

int main() {

    Library lib;
    int choice;

    do {
        cout << "\n===== Library Menu =====\n";
        cout << "1. View Available Books\n";
        cout << "2. Borrow Book\n";
        cout << "3. Return Book\n";
        cout << "4. View My Borrowed Books\n";
        cout << "5. Add Book\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: lib.viewBooks(); break;
            case 2: lib.borrowBook(); break;
            case 3: lib.returnBook(); break;
            case 4: lib.viewBorrowed(); break;
            case 5: lib.addBook(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}