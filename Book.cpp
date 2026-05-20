#include "Book.h"

Book::Book() {}

Book::Book(int id, string title, string author, bool issued)
{

    this->id = id;
    this->title = title;
    this->author = author;
    this->issued = issued;
}

void Book::displayBook()
{

    cout << "\nBook ID: " << id << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;

    if (issued)
        cout << "Status: Issued\n";
    else
        cout << "Status: Available\n";
}