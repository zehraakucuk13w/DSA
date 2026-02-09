#include <iostream>
#include <vector>
#include <list>
using namespace std;

class Graph {
private:
    int vertices;
    vector<list<int>> adj;

public:
    Graph(int v) {
        vertices = v;
        adj.resize(v);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void addDirectedEdge(int u, int v) {
        adj[u].push_back(v);
    }

    void print() {
        for (int i = 0; i < vertices; i++) {
            cout << i << " -> ";
            for (int neighbor : adj[i]) {
                cout << neighbor << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    cout << "Undirected Graph:" << endl;
    g.print();

    cout << "\nDirected Graph:" << endl;
    Graph dg(4);
    dg.addDirectedEdge(0, 1);
    dg.addDirectedEdge(0, 2);
    dg.addDirectedEdge(1, 2);
    dg.addDirectedEdge(2, 3);
    dg.print();

    return 0;
}
