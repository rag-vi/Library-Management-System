#include <iostream>
#include "Library.h"

using namespace std;

int main()
{

    Library library;

    library.loadFromFile();

    int choice;

    do
    {

        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";

        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Delete Book\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
            library.addBook();
            break;

        case 2:
            library.viewBooks();
            break;

        case 3:
            library.searchBook();
            break;

        case 4:
            library.issueBook();
            break;

        case 5:
            library.returnBook();
            break;
        case 6:
            library.deleteBook();
            break;

        case 7:
            library.saveToFile();

            cout << "\nData saved. Exiting...\n";
            break;

        default:
            cout << "\nInvalid choice.\n";
        }

    } while (choice != 7);

    return 0;
}