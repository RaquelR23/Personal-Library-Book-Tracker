

#include <iostream>
#include <string>
#include "Book.h"
#include "BookManager.h"

using namespace std;

int main()
{

    BookManager bookManager;

    int choice;

    // Display welcome message
    cout << "====================================\n";
    cout << "  PERSONAL LIBRARY & BOOK TRACKER\n";
    cout << "====================================\n";

    // Keep displaying the menu until the user exits
    do
    {

        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Add a book\n";
        cout << "2. Display all books\n";
        cout << "3. Search for a book\n";
        cout << "4. Update reading status\n";
        cout << "5. Remove a book\n";
        cout << "6. Exit\n";

        cout << "\nChoose an option: ";
        cin >> choice;

        // Add a book
        if (choice == 1)
        {

            int id;
            string title;
            string author;
            string genre;
            string status;

            cout << "\nEnter book ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter title: ";
            getline(cin, title);

            cout << "Enter author: ";
            getline(cin, author);

            cout << "Enter genre: ";
            getline(cin, genre);

            cout << "Enter reading status: ";
            getline(cin, status);

            Book newBook(id, title, author, genre, status);

            bookManager.addBook(newBook);
        }

        // Display books
        else if (choice == 2)
        {

            bookManager.displayBooks();
        }

        // Search for a book
        else if (choice == 3)
        {

            string title;

            cin.ignore();

            cout << "\nEnter book title: ";
            getline(cin, title);

            bookManager.searchBook(title);
        }

        // Update reading status
        else if (choice == 4)
        {

            int id;
            string status;

            cout << "\nEnter book ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter new reading status: ";
            getline(cin, status);

            bookManager.updateStatus(id, status);
        }

        // Remove a book
        else if (choice == 5)
        {

            int id;

            cout << "\nEnter book ID to remove: ";
            cin >> id;

            bookManager.removeBook(id);
        }

        // Exit program
        else if (choice == 6)
        {

            cout << "\nThank you for using your library tracker!\n";
        }

        else
        {

            cout << "\nInvalid option. Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}
