#ifndef RECOMMENDATIONMANAGER_H
#define RECOMMENDATIONMANAGER_H

#include <map>
#include <vector>

class RecommendationManager
{
private:
    map<int, vector<int>> bookGraph;

public:
    void connectBooks(int book1, int book2);
    void recommendBooks(int bookID);
};

#endif