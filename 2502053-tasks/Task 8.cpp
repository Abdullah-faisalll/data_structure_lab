#include <iostream>
#include <vector>
using namespace std;

class Graph {
   int n;
   vector<vector<int>> adj;

   void dfs(int u, vector<bool>& visited) {
     visited[u] = true;
     cout << "City" << u + 1 << " ";
     for (int v : adj[u])
        if (!visited[v]) dfs(v, visited);
   }

public:
   Graph(int size) : n(size), adj(size) {}

   void addRoad(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   void showNetworks() {
     vector<bool> visited(n, false);
     int count = 0;

     for (int i = 0; i < n; i++) {
        if (!visited[i]) {
           cout << "Network " << ++count << ": ";
           dfs(i, visited);
           cout << endl;
        }
     }
     cout << "Total separate networks: " << count << endl;
   }
};

int main() {
  Graph g(7);
  g.addRoad(0, 1);
  g.addRoad(1, 2);
  g.addRoad(3, 4);
  g.addRoad(5, 6);

  cout << "City Transportation Networks" << endl;
  g.showNetworks();
  return 0;
}
