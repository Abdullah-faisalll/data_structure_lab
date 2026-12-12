#include <iostream>
#include <vector>
using namespace std;

class Graph {
   int n;
   vector<vector<int>> adj;

   void dfs(int u, vector<bool>& visited) {
     visited[u] = true;
     for (int v : adj[u])
        if (!visited[v]) dfs(v, visited);
   }

public:
   Graph(int size) : n(size), adj(size) {}

   void addWalkway(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   bool isConnected() {
     vector<bool> visited(n, false);
     dfs(0, visited);
     for (bool x : visited)
        if (!x) return false;
     return true;
   }
};

int main() {
  Graph g(5);
  g.addWalkway(0, 1);
  g.addWalkway(1, 2);
  g.addWalkway(2, 3);
  g.addWalkway(3, 4);

  cout << "University Building Network: ";
  cout << (g.isConnected() ? "Connected" : "Disconnected") << endl;
  return 0;
}
