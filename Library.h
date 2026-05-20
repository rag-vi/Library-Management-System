#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"

class Library
{

private:
    vector<Book> books;

public:
    void addBook();

    void viewBooks();

    void searchBook();

    void issueBook();

    void returnBook();

    void deleteBook();

    void saveToFile();

    void loadFromFile();
};

#endif