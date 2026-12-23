#include<iostream>
#include<vector>

using namespace std;


class Solution {
        void dfs(int node, vector<vector<int>> &adj, vector<int> &visited){
            visited[node] = 1;

            for(auto it: adj[node]){
                if(!visited[it]){
                    dfs(it, adj, visited);
                }
            }
        }
    public:
        int findNumberOfComponent(int V, vector<vector<int>> &edges) {
            vector<vector<int>> adj(V);

            for(int i = 0; i < edges.size(); i++){
                adj[edges[i][0]].push_back(edges[i][1]);
                adj[edges[i][1]].push_back(edges[i][0]);
            }

            vector<int> visited(V,0);
            int cnt = 0;

            for(int i = 0; i < V; i++){
                if(!visited[i]){
                    cnt++;
                    dfs(i, adj, visited);
                }
            }

            return cnt;
        }
};

