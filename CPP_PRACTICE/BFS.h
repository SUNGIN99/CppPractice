#pragma once
#include <queue>
#include <vector>
using namespace std;

struct Position {
    int x, y;
    int length = 0;
    Position(int x, int y, int l) : x(x), y(y), length(l) {}
    bool operator<(const Position& other) const {
        return length > other.length;
    }
};

void getBfs(int row, int col);

bool isValid(int, int);

Position poll(priority_queue<Position>& pq);