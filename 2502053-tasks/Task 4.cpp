#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
   vector<string> cities;
   vector<vector<int>> adj;
public:
   Graph() {
     cities = {"Islamabad", "Lahore", "Karachi", "Peshawar", "Quetta"};
     adj.resize(5);
   }
   void addRoad(int a, int b) {
     adj[a].push_back(b);
     adj[b].push_back(a);
   }
   void display() {
     for (int i = 0; i < 5; i++) {
        cout << cities[i] << " : ";
        for (int v : adj[i]) cout << cities[v] << " ";
        cout << endl;
     }
   }
};

int main() {
  Graph g;
  g.addRoad(0, 1);
  g.addRoad(0, 3);
  g.addRoad(1, 2);
  g.addRoad(2, 4);
  cout << "City Connections" << endl;
  g.display();
  return 0;
}
