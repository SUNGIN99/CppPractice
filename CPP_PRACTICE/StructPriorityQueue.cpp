#include <iostream>
#include <vector>
#include <queue>
#include"StructPriorityQueue.h"
using namespace std;

struct Node {
    int x;
    int cost;

    Node(int x, int cost) : x(x), cost(cost) {}
};

struct CompareNode {
    bool operator()(const Node& a, const Node& b) const {
        return a.cost > b.cost;
    }
};

void solve() {
    priority_queue<Node, vector<Node>, CompareNode> pq;

    pq.push({ 1, 10 });
    pq.push({ 2, 3 });
    pq.push({ 3, 7 });

    pq.push(Node(4, 9));
    pq.push(Node(5, 1));
    pq.push(Node(6, 15));

    while (!pq.empty()) {
        Node cur = pq.top();
        pq.pop();
        cout << cur.x << " " << cur.cost << "\n";
    }

    priority_queue<int> pq2;

    pq2.push(1);
    pq2.push(2);
    pq2.push(3);

    while (!pq2.empty()) {
        int a = pq2.top();
        pq2.pop();

        cout << a << "\n";
    }
}

