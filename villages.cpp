#include <iostream>
#include<vector>
using namespace std;

class UF{
public:
    UF(int n) {
        parent.resize(n+1); 
        rank.resize(n+1); 

        for (int i = 0; i < n; i++) {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    int find(int a) {
        if (a != parent[a]) {
            parent[a] = find(parent[a]);
        }
        return parent[a];
    }

    void unite(int a, int b, int &groups) {
        int root_a = find(a);
        int root_b = find(b);

        if (root_a == root_b)
            return;

        if (rank[root_a] < rank[root_b]) {
            parent[root_a] = root_b;
        }
        else if (rank[root_a] > rank[root_b]) {
            parent[root_b] = root_a;
        }
        else {
            parent[root_b] = root_a;
            rank[root_a]++;
        }
        groups--;
    }

private:
    vector<int> parent;
    vector<int> rank;
};

int main() {
    int n, m, k;
    cin >> n >> m >> k;

    UF uf(n);

    int groups = n;
    for (int i = 0; i < m; i++) {
        int a, b; 
        cin >> a >> b; 
        uf.unite(a, b, groups); 
    }
    groups -= k;
    if (groups < 1) cout << 1 << endl;
    else cout << groups << endl;
}
