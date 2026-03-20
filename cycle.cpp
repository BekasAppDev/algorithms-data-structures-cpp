#include<iostream>
#include<vector>
#include<list>
#include<algorithm>
using namespace std;

class Graph {
public:
	Graph(int V) {
		vertices = V;
		adj = new list<int>[vertices];
	}
	~Graph() {
		delete[] adj;
	}
	void addEdge(int u, int v) {
		adj[u].push_back(v);
	}
	bool cycle_aux(int u) {
		color[u] = 1;
		for (int v : adj[u]) {
			if (color[v] == 0) {
				root[v] = u;
				if (cycle_aux(v)) {
					return 1;
				}
			}
			else if (color[v] == 1) {
				first = v;
				last = u;
				return true;
			}
		}
		color[u] = 2;
		return 0;
	}
	bool cycle(vector<int>& path) {
		color.assign(vertices, 0);
		root.assign(vertices, -1);
		first = -1;

		for (int i = 0; i < vertices; i++) {
			if (color[i] == 0 && cycle_aux(i)) {
				break;
			}
		}
		if (first != -1) {
			path.push_back(first);
			for (int i = last; i != first; i = root[i]) {
				path.push_back(i);
			}
			reverse(path.begin(), path.end());
			return 1;
		}
		else return 0;
	}

private:
	int vertices;
	vector<int> color;
	vector<int> root;
	list<int>* adj;
	int first, last;

};


