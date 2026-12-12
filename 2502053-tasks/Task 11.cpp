#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
   int n;
   vector<vector<int>> adj;

public:
   Graph(int size) : n(size), adj(size) {}

   void addFriendship(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   void BFS(int start) {
     vector<bool> visited(n, false);
     queue<int> q;

     visited[start] = true;
     q.push(start);

     while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << "User" << u + 1 << " ";

        for (int v : adj[u]) {
          if (!visited[v]) {
             visited[v] = true;
             q.push(v);
          }
        }
     }
     cout << endl;
   }
};

int main() {
  Graph g(7);
  g.addFriendship(0, 1);
  g.addFriendship(0, 2);
  g.addFriendship(1, 3);
  g.addFriendship(1, 4);
  g.addFriendship(2, 5);
  g.addFriendship(5, 6);

  cout << "BFS starting from User1: ";
  g.BFS(0);
  return 0;
}
