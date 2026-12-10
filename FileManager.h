#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <string>

class FileManager
{
public:
    void saveBooks(string filename);
    void loadBooks(string filename);
};

#endif