#include "Library.h"
#include <fstream>

using namespace std;
void Library::addBook()
{

    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author, false));

    cout << "\nBook Added Successfully!\n";
}
void Library::viewBooks()
{

    if (books.empty())
    {

        cout << "\nNo books available.\n";
        return;
    }

    for (Book &book : books)
    {

        book.displayBook();
    }
}
void Library::searchBook()
{

    int id;

    cout << "Enter Book ID to search: ";
    cin >> id;

    for (Book &book : books)
    {

        if (book.id == id)
        {

            book.displayBook();
            return;
        }
    }

    cout << "\nBook not found.\n";
}
void Library::issueBook()
{

    int id;

    cout << "Enter Book ID to issue: ";
    cin >> id;

    for (Book &book : books)
    {

        if (book.id == id)
        {

            if (book.issued)
            {

                cout << "\nBook already issued.\n";
            }
            else
            {

                book.issued = true;

                cout << "\nBook issued successfully.\n";
            }

            return;
        }
    }

    cout << "\nBook not found.\n";
}
void Library::returnBook()
{

    int id;

    cout << "Enter Book ID to return: ";
    cin >> id;

    for (Book &book : books)
    {

        if (book.id == id)
        {

            if (!book.issued)
            {

                cout << "\nBook was not issued.\n";
            }
            else
            {

                book.issued = false;

                cout << "\nBook returned successfully.\n";
            }

            return;
        }
    }

    cout << "\nBook not found.\n";
}
void Library::deleteBook()
{

    int id;

    cout << "Enter Book ID to delete: ";
    cin >> id;

    for (auto it = books.begin(); it != books.end(); it++)
    {

        if (it->id == id)
        {

            books.erase(it);

            cout << "\nBook deleted successfully.\n";

            return;
        }
    }

    cout << "\nBook not found.\n";
}
void Library::saveToFile()
{

    ofstream file("books.txt");

    for (Book &book : books)
    {

        file << book.id << endl;
        file << book.title << endl;
        file << book.author << endl;
        file << book.issued << endl;
    }

    file.close();
}
void Library::loadFromFile()
{

    ifstream file("books.txt");

    if (!file)
        return;

    int id;
    string title, author;
    bool issued;

    while (file >> id)
    {

        file.ignore();

        getline(file, title);
        getline(file, author);

        file >> issued;

        books.push_back(Book(id, title, author, issued));
    }

    file.close();
}
