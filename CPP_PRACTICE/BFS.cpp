#include "BFS.h"
#include <random>
#include <queue>
#include <vector>
#include <iostream>

using namespace std;


int X, Y;


void getBfs(int x, int y) {

	X = x;
	Y = y;

	int map[5][5];
	int visited[5][5];

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			map[i][j] = 0;
			visited[i][j] = 0;
		}
	}

	for (int j = 1; j <= 3; j++) {
		map[2][j] = 1;
	}

	int dirs[4][2] = { {0, 1}, {0, -1}, {1, 0}, {-1, 0} };
	visited[0][0] = -1;

	priority_queue<Position> pq;

	pq.push(Position(0, 0, 0));

	while (!pq.empty()) {
		Position cur = poll(pq);

		if (!isValid(cur.x, cur.y)) {
			continue;
		}

		for (int d = 0; d < 4; d++) {
			int nextX = cur.x + dirs[d][0];
			int nextY = cur.y + dirs[d][1];

			if (isValid(nextX, nextY)) {
				if((visited[nextX][nextY] == 0 || visited[nextX][nextY] > cur.length + 1) && map[nextX][nextY] == 0) {
					visited[nextX][nextY] = cur.length + 1;
					Position next = Position(nextX, nextY, cur.length + 1);
					pq.push(next);
				}
			}
		}
	}

	for (int i = 0; i < X; i++) {
		for (int j = 0; j < Y; j++) {
			cout << visited[i][j] << " ";
		}
		cout << "\n";
	}

	cout << "bfs : " <<  visited[4][4] << "\n";
	
}

Position poll(priority_queue<Position> &pq) {
	if (pq.empty()) {
		return Position(-1, -1, -1);
	}

	Position cur = pq.top();
	pq.pop();

	return cur;
}

bool isValid(int x, int y) {
	if (x < 0 || x >= X || y < 0 || y >= Y) {
		return false;
	}

	return true;
}