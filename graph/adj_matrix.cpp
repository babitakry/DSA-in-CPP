
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> edges{
        {1, 2}, {1, 3}, {2, 4},
        {3, 4}, {3, 5}, {4, 5}
    };

    int n = 5;
    vector<vector<int>> adj(n + 1, vector<int>(n + 1, 0));

    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
