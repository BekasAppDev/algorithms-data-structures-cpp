#include <iostream>  
#include <vector>  
#include <list>  
#include <queue>  
#include<algorithm>  
using namespace std;

const int MAX = 2147483647;
class Graph {
public:
    Graph(int V) {
        vertices = V;
        adj = new list<pair<int, int>>[vertices];
    }
    ~Graph() {
        delete[] adj;
    }
    void addEdge(int u, int v, int C) {
        adj[u].push_back({ v, C });
        adj[v].push_back({ u, C });
    }
    vector<int> pathfind_aux(int start, int destination, int capacity, int& fills) {
        vector<int> prev(vertices, -1);
        vector<int> refills(vertices, -1);
        vector<int> current(vertices, 0);
        vector<bool> visited(vertices, false);
        queue<int> q;
        q.push(start);
        visited[start] = true;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            if (u == destination) break;

            for (const auto& edge : adj[u]) {
                int v = edge.first;
                int distance = edge.second;
                if (!visited[v] && current[u] >= distance) {
                    prev[v] = u;
                    q.push(v);
                    visited[v] = true;
                    current[v] = current[u] - distance;
                }
                else if (!visited[v] && capacity >= distance) {
                    prev[v] = u;
                    q.push(v);
                    visited[v] = true;
                    current[v] = capacity - distance;
                    refills[v] = 1;
                }
                if (!q.empty() && q.back() == destination) break;
            }

        }

        vector<int> path;
        for (int i = destination; i != -1; i = prev[i]) {
            path.push_back(i);
            if (refills[i] != -1)fills++;
        }
        reverse(path.begin(), path.end());

        if (path.front() != start || path.back() != destination) {
            path.clear();
        }

        return path;
    }

    bool pathfind(vector<int>& path, int start, int destination, int c, int& fills) {
        path = pathfind_aux(start, destination, c, fills);
        return !path.empty();
    }



private:
    int vertices;
    list<pair<int, int>>* adj;
};

int main() {
    int n, m;
    cin >> n >> m;
    Graph G(n);
    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        G.addEdge(a, b, c);
    }
    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        int start, destination, fuel;
        cin >> start >> destination >> fuel;
        vector<int>path;
        int fills = 0;
        if (G.pathfind(path, start, destination, fuel, fills)) {
            cout << "POSSIBLE: " << fills << " fill(s), ";
            for (int i = 0; i < path.size(); i++) {
                cout << path[i];
                if (i < path.size() - 1) cout << " ";
                else cout << endl;
            }
        }
        else {
            cout << "IMPOSSIBLE" << endl;
        }
    }
    return 0;
}