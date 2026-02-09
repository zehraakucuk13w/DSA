#include <iostream>
#include <vector>
#include <stack>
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

    void dfsRecursive(int v, vector<bool>& visited) {
        visited[v] = true;
        cout << v << " ";

        for (int neighbor : adj[v]) {
            if (!visited[neighbor]) {
                dfsRecursive(neighbor, visited);
            }
        }
    }

    void dfs(int start) {
        vector<bool> visited(vertices, false);
        cout << "DFS Recursive: ";
        dfsRecursive(start, visited);
        cout << endl;
    }

    void dfsIterative(int start) {
        vector<bool> visited(vertices, false);
        stack<int> s;
        s.push(start);

        cout << "DFS Iterative: ";
        while (!s.empty()) {
            int current = s.top();
            s.pop();

            if (!visited[current]) {
                visited[current] = true;
                cout << current << " ";

                for (int neighbor : adj[current]) {
                    if (!visited[neighbor]) {
                        s.push(neighbor);
                    }
                }
            }
        }
        cout << endl;
    }

    bool hasCycle(int v, vector<bool>& visited, int parent) {
        visited[v] = true;

        for (int neighbor : adj[v]) {
            if (!visited[neighbor]) {
                if (hasCycle(neighbor, visited, v)) return true;
            } else if (neighbor != parent) {
                return true;
            }
        }
        return false;
    }

    bool detectCycle() {
        vector<bool> visited(vertices, false);
        for (int i = 0; i < vertices; i++) {
            if (!visited[i]) {
                if (hasCycle(i, visited, -1)) return true;
            }
        }
        return false;
    }
};

int main() {
    Graph g(6);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 5);

    g.dfs(0);
    g.dfsIterative(0);

    cout << "Has cycle: " << (g.detectCycle() ? "yes" : "no") << endl;

    return 0;
}
