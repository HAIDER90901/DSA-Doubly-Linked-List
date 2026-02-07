#include <iostream>
using namespace std;

struct Book {
    int isbn;
    string title;
    string author;
    int year;
    Book* prev;
    Book* next;
};

Book* head = NULL;

void insertBook(int isbn, string title, string author, int year) {
    Book* b = new Book();
    b->isbn = isbn;
    b->title = title;
    b->author = author;
    b->year = year;
    b->prev = NULL;
    b->next = NULL;

    if (head == NULL) {
        head = b;
        return;
    }

    Book* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = b;
    b->prev = temp;
}

void searchBook(int isbn) {
    Book* temp = head;

    while (temp != NULL) {
        if (temp->isbn == isbn) {
            cout << "Book found: " << temp->title << endl;
            return;
        }
        temp = temp->next;
    }

    cout << "Book not found" << endl;
}

void displayBooks() {
    Book* temp = head;
    int count = 0;

    cout << "\nLibrary Books:\n";
    while (temp != NULL) {
        cout << temp->isbn << " | "
             << temp->title << " | "
             << temp->author << " | "
             << temp->year << endl;
        count++;
        temp = temp->next;
    }

    cout << "Total books: " << count << endl;
}

int main() {
    insertBook(101, "Data Structures", "Mark Weiss", 2018);
    insertBook(102, "C++ Programming", "Bjarne", 2015);

    displayBooks();
    searchBook(101);

    return 0;
}

