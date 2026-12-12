#include <iostream>
#include <vector>
using namespace std;

class Graph {
   int n;
   vector<vector<int>> adj;

   void dfs(int u, vector<bool>& visited) {
     visited[u] = true;
     cout << "User" << u + 1 << " ";
     for (int v : adj[u])
        if (!visited[v]) dfs(v, visited);
   }

public:
   Graph(int size) : n(size), adj(size) {}

   void addFriendship(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }

   void components() {
     vector<bool> visited(n, false);
     int count = 0;

     for (int i = 0; i < n; i++) {
        if (!visited[i]) {
           cout << "Group " << ++count << ": ";
           dfs(i, visited);
           cout << endl;
        }
     }
     cout << "Total groups: " << count << endl;
   }
};

int main() {
  Graph g(8);
  g.addFriendship(0, 1);
  g.addFriendship(1, 2);
  g.addFriendship(3, 4);
  g.addFriendship(5, 6);

  cout << "Separate Social Groups" << endl;
  g.components();
  return 0;
}
