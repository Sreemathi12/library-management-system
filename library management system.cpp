#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Member {
public:
    int memberId;
    string name;

    Member(int id, string n) {
        memberId = id;
        name = n;
    }
};

vector<Book> books;
vector<Member> members;

// Add Book
void addBook() {
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

// Add Member
void addMember() {
    int id;
    string name;

    cout << "Enter Member ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Member Name: ";
    getline(cin, name);

    members.push_back(Member(id, name));

    cout << "Member Added Successfully!\n";
}

// Display Books
void displayBooks() {
    if (books.empty()) {
        cout << "No books available.\n";
        return;
    }

    cout << "\n--- Book List ---\n";
    for (auto &b : books) {
        cout << "ID: " << b.id
             << " | Title: " << b.title
             << " | Author: " << b.author
             << " | Status: " << (b.issued ? "Issued" : "Available")
             << endl;
    }
}

// Issue Book
void issueBook() {
    int id;
    cout << "Enter Book ID to issue: ";
    cin >> id;

    for (auto &b : books) {
        if (b.id == id) {
            if (!b.issued) {
                b.issued = true;
                cout << "Book Issued Successfully!\n";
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
    cout << "Enter Book ID to return: ";
    cin >> id;

    for (auto &b : books) {
        if (b.id == id) {
            if (b.issued) {
                b.issued = false;
                cout << "Book Returned Successfully!\n";
            } else {
                cout << "Book was not issued.\n";
            }
            return;
        }
    }

    cout << "Book not found.\n";
}

// Search by Title
void searchByTitle() {
    string title;
    cin.ignore();

    cout << "Enter title to search: ";
    getline(cin, title);

    for (auto &b : books) {
        if (b.title == title) {
            cout << "Book Found!\n";
            cout << "ID: " << b.id
                 << " | Author: " << b.author
                 << " | Status: " << (b.issued ? "Issued" : "Available")
                 << endl;
            return;
        }
    }

    cout << "Book not found.\n";
}

// Search by Author
void searchByAuthor() {
    string author;
    cin.ignore();

    cout << "Enter author name to search: ";
    getline(cin, author);

    bool found = false;

    for (auto &b : books) {
        if (b.author == author) {
            cout << "ID: " << b.id
                 << " | Title: " << b.title
                 << " | Status: " << (b.issued ? "Issued" : "Available")
                 << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No books found by this author.\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Add Member\n";
        cout << "3. Display Books\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Search Book by Title\n";
        cout << "7. Search Book by Author\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                addMember();
                break;

            case 3:
                displayBooks();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                searchByTitle();
                break;

            case 7:
                searchByAuthor();
                break;

            case 8:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice.\n";
        }

    } while (choice != 8);

    return 0;
}