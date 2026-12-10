
#ifndef BOOKMANAGER_H
#define BOOKMANAGER_H

#include <iostream>
#include <list>
#include "Book.h"

using namespace std;

class BookManager
{
private:
    list<Book> books;

public:
    // Add a book to the library
    void addBook(Book book)
    {
        books.push_back(book);

        cout << "\nBook added successfully!\n";
    }

    // Display all books
    void displayBooks()
    {
        if (books.empty())
        {
            cout << "\nYour library is empty.\n";
        }
        else
        {
            cout << "\n===== YOUR BOOKS =====\n";

            for (Book book : books)
            {
                cout << "\nBook ID: " << book.bookID << endl;
                cout << "Title: " << book.title << endl;
                cout << "Author: " << book.author << endl;
                cout << "Genre: " << book.genre << endl;
                cout << "Status: " << book.readingStatus << endl;
            }
        }
    }

    // Search for a book by title
    void searchBook(string searchTitle)
    {
        bool found = false;

        for (Book book : books)
        {
            if (book.title == searchTitle)
            {
                cout << "\nBook found!\n";
                cout << "Title: " << book.title << endl;
                cout << "Author: " << book.author << endl;
                cout << "Genre: " << book.genre << endl;
                cout << "Status: " << book.readingStatus << endl;

                found = true;
            }
        }

        if (found == false)
        {
            cout << "\nBook not found.\n";
        }
    }

    // Update reading status
    void updateStatus(int id, string newStatus)
    {
        bool found = false;

        for (Book &book : books)
        {
            if (book.bookID == id)
            {
                book.readingStatus = newStatus;

                cout << "\nReading status updated!\n";
                found = true;
            }
        }

        if (found == false)
        {
            cout << "\nBook ID not found.\n";
        }
    }

    // Remove a book
    void removeBook(int id)
    {
        bool found = false;

        for (auto it = books.begin(); it != books.end(); it++)
        {
            if (it->bookID == id)
            {
                books.erase(it);

                cout << "\nBook removed successfully!\n";
                found = true;
                break;
            }
        }

        if (found == false)
        {
            cout << "\nBook ID not found.\n";
        }
    }
};

#endif
