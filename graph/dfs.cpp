#include<iostream>
#include<vector>
using namespace std;

class Solution {
    public:
        void dfs(int node, vector<vector<int>> &adj, vector<int> &visited, vector<int> &ans) {
            visited[node] = 1;
            ans.push_back(node);

            for (auto it : adj[node]) {
                if (!visited[it]) {
                    dfs(it, adj, visited, ans);
                }
            }
        }

        vector<int> dfsOfGraph(int V, vector<vector<int>> edges) {
            vector<vector<int>> adj(V);

            for (int i = 0; i < edges.size(); i++) {
                adj[edges[i][0]].push_back(edges[i][1]);
                adj[edges[i][1]].push_back(edges[i][0]);
            }
            vector<int> visited(V, 0);
            vector<int> ans;

            int start = 0;
            dfs(start, adj, visited, ans);

            return ans;
        }

};
