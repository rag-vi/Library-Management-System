#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool issued;

    Book();

    Book(int id, string title, string author, bool issued);

    void displayBook();
};

#endif