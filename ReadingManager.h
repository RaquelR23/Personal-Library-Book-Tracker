#ifndef READINGMANAGER_H
#define READINGMANAGER_H

#include <stack>
#include <queue>

class ReadingManager
{
private:
    stack<int> recentActions;
    queue<int> readingList;

public:
    void addToReadingList(int bookID);
    void undoLastAction();
};

#endif