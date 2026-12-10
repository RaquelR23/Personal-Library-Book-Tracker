#ifndef SEARCHMANAGER_H
#define SEARCHMANAGER_H

#include <unordered_map>
#include "Book.h"

class SearchManager
{
private:
    unordered_map<int, Book> bookTable;

public:
    void searchByID(int bookID);
};

#endif