#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
   int n;
   vector<string> departments;
   vector<vector<int>> adj;

public:
   Graph() {
     n = 7;
     departments = {"Reception", "Emergency", "OPD",
                    "Pharmacy", "Lab", "Radiology", "Ward"};
     adj.resize(n);
   }

   void addPath(int a, int b) {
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
        cout << departments[u] << " ";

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
  Graph g;
  g.addPath(0, 1);
  g.addPath(0, 2);
  g.addPath(1, 3);
  g.addPath(1, 4);
  g.addPath(2, 5);
  g.addPath(5, 6);

  cout << "Hospital BFS from Reception: ";
  g.BFS(0);
  return 0;
}
