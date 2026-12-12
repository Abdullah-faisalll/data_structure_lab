#include <iostream>
using namespace std;

class Graph {
   int adj[4][4];
public:
   Graph() {
     for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
           adj[i][j] = 0;
   }
   void addConnection(int a, int b) {
     adj[a][b] = 1;
     adj[b][a] = 1;
   }
   void display() {
     cout << " PC1 PC2 PC3 PC4" << endl;
     for (int i = 0; i < 4; i++) {
        cout << "PC" << i + 1 << " ";
        for (int j = 0; j < 4; j++)
           cout << adj[i][j] << " ";
        cout << endl;
     }
   }
};

int main() {
  Graph g;
  g.addConnection(0, 1);
  g.addConnection(0, 2);
  g.addConnection(1, 3);
  g.addConnection(2, 3);
  cout << "Computer Network Adjacency Matrix" << endl;
  g.display();
  return 0;
}
