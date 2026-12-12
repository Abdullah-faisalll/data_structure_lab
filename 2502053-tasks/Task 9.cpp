#include <iostream>
#include <vector>
using namespace std;

class Graph {
   int n;
   vector<vector<int>> adj;

   void dfsVisit(int u, vector<bool>& visited) {
     visited[u] = true;
     cout << "Building" << u + 1 << " ";
     for (int v : adj[u])
        if (!visited[v]) dfsVisit(v, visited);
   }

public:
   Graph(int size) : n(size), adj(size) {}

   void addPath(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   void DFS(int start) {
     vector<bool> visited(n, false);
     dfsVisit(start, visited);
     cout << endl;
   }
};

int main() {
  Graph g(7);
  g.addPath(0, 1);
  g.addPath(0, 2);
  g.addPath(1, 3);
  g.addPath(1, 4);
  g.addPath(2, 5);
  g.addPath(5, 6);

  cout << "DFS starting from Building1: ";
  g.DFS(0);
  return 0;
}
