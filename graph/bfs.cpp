#include<iostream>
#include<vector>
using namespace std;


class Solution {
    public:
        vector<int> bfsOfGraph(int V, vector<vector<int>> edges) {
            vector<vector<int>> adj(V);

            for (int i = 0; i < edges.size(); i++) {
                adj[edges[i][0]].push_back(edges[i][1]);
                adj[edges[i][1]].push_back(edges[i][0]);
            }
            vector<int> visited(V, 0);

            queue<int> q;
            visited[0] = 1;
            q.push(0);

            vector<int> bfs;
            while (!q.empty()) {
                int node = q.front();
                q.pop();
                bfs.push_back(node);
                for (auto it : adj[node]) {
                    if (!visited[it]) {
                        visited[it] = 1;
                        q.push(it);
                    }
                }
            }

            return bfs;
        }
    
};


