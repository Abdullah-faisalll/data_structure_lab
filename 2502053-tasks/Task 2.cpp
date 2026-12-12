#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
   vector<string> buildings;
   vector<vector<int>> roads;
public:
   Graph() {
     buildings = {"Library", "Admin", "Cafeteria", "Lab", "Hostel"};
     roads.resize(5);
   }
   void addRoad(int a, int b) {
     roads[a].push_back(b);
     roads[b].push_back(a);
   }
   void display() {
     for (int i = 0; i < 5; i++) {
       cout << buildings[i] << " : ";
       for (int v : roads[i]) cout << buildings[v] << " ";
       cout << endl;
     }
   }
};

int main() {
  Graph g;
  g.addRoad(0, 1);
  g.addRoad(0, 2);
  g.addRoad(1, 3);
  g.addRoad(2, 4);
  cout << "Campus Road Network" << endl;
  g.display();
  return 0;
}
