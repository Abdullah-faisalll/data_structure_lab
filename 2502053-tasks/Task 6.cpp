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

   void addLink(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   bool connected() {
     vector<bool> visited(n, false);
     dfs(0, visited);
     for (bool x : visited)
        if (!x) return false;
     return true;
   }
};

int main() {
  Graph g(6);
  g.addLink(0, 1);
  g.addLink(1, 2);
  g.addLink(2, 3);
  g.addLink(3, 4);
  g.addLink(4, 5);

  cout << "Router Network: "
       << (g.connected() ? "All routers are reachable" : "Network is disconnected")
       << endl;
  return 0;
}
