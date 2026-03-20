#include<iostream>
#include<algorithm>

int degree[10000];
int pathmember[100000];

int main() {
	int n, m;
	std::cin >> n >> m;

	for (int i = 0; i < n; i++) {
		degree[i] = 0;
	}

	for (int i = 0; i < m; i++) {
		int u, v;
		std::cin >> u >> v;
		degree[u]++;
		degree[v]++;
	}

	int count = 0;
	for (int i = 0; i < n; i++) {
		if (degree[i] % 2 != 0) {
			pathmember[count] = i;
			count++;
			if (count > 2) {
				std::cout << "IMPOSSIBLE" << std::endl;
				return 0;
			}
		}
	}

	if (count == 0) {
		std::cout << "CYCLE" << std::endl;
	}
	else if (count==2){
		std::cout <<"PATH"<<" "<< std::min(pathmember[0], pathmember[1]) << " " << std::max(pathmember[0], pathmember[1]) << std::endl;
	}
	else {
		std::cout << "IMPOSSIBLE" << std::endl;
	}
}