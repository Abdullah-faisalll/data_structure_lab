#include <iostream>
#include <vector>
using namespace std;

class Graph {
   int n;
   vector<vector<int>> adj;

   void dfs(int u, vector<bool>& visited) {
     visited[u] = true;
     cout << "Computer" << u + 1 << " ";
     for (int v : adj[u])
        if (!visited[v]) dfs(v, visited);
   }

public:
   Graph(int size) : n(size), adj(size) {}

   void addConnection(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   void DFS(int start) {
     vector<bool> visited(n, false);
     dfs(start, visited);
     cout << endl;
   }
};

int main() {
  Graph g(6);
  g.addConnection(0, 1);
  g.addConnection(0, 2);
  g.addConnection(1, 3);
  g.addConnection(2, 4);
  g.addConnection(4, 5);

  cout << "DFS starting from Computer1: ";
  g.DFS(0);
  return 0;
}
