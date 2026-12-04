#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<bool> &isVis){
        isVis[node] = true;
        for(int i = 0; i < adj[node].size(); i++){
            if(isVis[adj[node][i]] == false){
                dfs(adj[node][i], adj, isVis);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<bool> isVis(n, false);
        vector<vector<int>> adj(n);
        for(int i = 0; i < edges.size(); i++){
            int x = edges[i][0];
            int y = edges[i][1];
            adj[x].push_back(y);
            adj[y].push_back(x);
        }

        int comp = 0;
        for(int i = 0; i < n; i++){
            if(isVis[i] == false){
                comp++;
                dfs(i, adj, isVis);
            }
        }
        return comp;
    }
};

int main()
{

    return 0;
}