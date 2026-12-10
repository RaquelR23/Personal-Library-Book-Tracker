
#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>

using namespace std;

class Book
{
public:
    int bookID;
    string title;
    string author;
    string genre;
    string readingStatus;

    // Constructor
    Book(int id, string t, string a, string g, string status)
    {
        bookID = id;
        title = t;
        author = a;
        genre = g;
        readingStatus = status;
    }
};

#endif
