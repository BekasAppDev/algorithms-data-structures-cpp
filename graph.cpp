#include <list>
#include<vector>
#include<iostream>
using namespace std;

class Graph {
public:
	
	Graph(int vertices);
	
	void add_edge(int src, int dst);
	
	int count_paths(int src, int dst, int vertices);

private:
	int Vertices;
	list<int>* Neighbours;
	void path_counter(int src, int dst, int& path_count,
		vector<bool>& visited);
};

Graph::Graph(int vertices)
{
	Vertices = vertices; 
	Neighbours = new list<int>[vertices];
}

void Graph::add_edge(int src, int dst)
{
	Neighbours[src].push_back(dst);
}

int Graph::count_paths(int src, int dst, int vertices)
{
	int path_count = 0;
	vector<bool> visited(vertices, false);
	path_counter(src, dst, path_count, visited);
	return path_count;
}

void Graph::path_counter(int src, int dst, int& path_count,
	vector<bool>& visited)
{
	
	visited[src] = true;
	if (src == dst) {
		path_count++;
	}
	
	else {
		for (auto neighbour : Neighbours[src]) {
			if (!visited[neighbour])
				path_counter(neighbour, dst, path_count,
					visited);
		}
	}
	visited[src] = false;
}


int main()
{
	
	Graph g(11);
	g.add_edge(0, 1);
	g.add_edge(0, 2);
	g.add_edge(0, 3);
	g.add_edge(1, 4);
	g.add_edge(1, 8);
	g.add_edge(2, 5);
	g.add_edge(2, 10);
	g.add_edge(2, 3);
	g.add_edge(3, 10);
	g.add_edge(3, 8);
	g.add_edge(3, 4);
	g.add_edge(4, 8);
	g.add_edge(5, 6);
	g.add_edge(7, 8);
	g.add_edge(7, 9);
	g.add_edge(8, 9);
	g.add_edge(9, 6);
	g.add_edge(10, 6);
	g.add_edge(10, 7);
	g.add_edge(10, 9);
	
	cout << g.count_paths(0, 6, 11);

	return 0;
}