#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    void addBook() {
        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);

        issued = false;
        cout << "\nBook Added Successfully!\n";
    }

    void displayBook() {
        cout << "\n===================================";
        cout << "\nID: " << id;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: " << (issued ? "Issued" : "Available");
        cout << "\n===================================\n";
    }
};

Book books[100];
int countBooks = 0;

// Add Book
void addBook() {
    books[countBooks].addBook();
    countBooks++;
}

// Display Books
void displayBooks() {
    if (countBooks == 0) {
        cout << "\nNo books available!\n";
        return;
    }

    cout << "\n===== LIBRARY BOOKS =====\n";
    for (int i = 0; i < countBooks; i++) {
        books[i].displayBook();
    }
}

// Issue Book
void issueBook() {
    int id;
    cout << "\nEnter Book ID to issue: ";
    cin >> id;

    for (int i = 0; i < countBooks; i++) {
        if (books[i].id == id) {
            if (!books[i].issued) {
                books[i].issued = true;
                cout << "Book issued successfully.\n";
            } else {
                cout << "Book already issued.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}

// Return Book
void returnBook() {
    int id;
    cout << "\nEnter Book ID to return: ";
    cin >> id;

    for (int i = 0; i < countBooks; i++) {
        if (books[i].id == id) {
            if (books[i].issued) {
                books[i].issued = false;
                cout << "Book returned successfully.\n";
            } else {
                cout << "This book was not issued.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}

// Search Book
void searchBook() {
    string name;
    cin.ignore();
    cout << "\nEnter Book Title to search: ";
    getline(cin, name);

    for (int i = 0; i < countBooks; i++) {
        if (books[i].title == name) {
            cout << "\nBook Found:\n";
            books[i].displayBook();
            return;
        }
    }
    cout << "Book not found.\n";
}

// Delete Book
void deleteBook() {
    int id;
    cout << "\nEnter Book ID to delete: ";
    cin >> id;

    for (int i = 0; i < countBooks; i++) {
        if (books[i].id == id) {
            for (int j = i; j < countBooks - 1; j++) {
                books[j] = books[j + 1];
            }
            countBooks--;
            cout << "Book deleted successfully.\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book\n";
        cout << "6. Delete Book\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 5: searchBook(); break;
            case 6: deleteBook(); break;
            case 7: cout << "\nExiting...\n"; break;
            default: cout << "\nInvalid choice.\n";
        }

    } while (choice != 7);

    return 0;
}
