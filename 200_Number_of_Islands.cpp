#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
private:
    void dfs(vector<vector<char>>& grid, vector<vector<bool>> &isVis, pair<int, int> node, int m, int n){
        
        queue<pair<int, int>> q;
        q.push(node);
        isVis[node.first][node.second] = true;

        vector<int> row = {0, 1, 0, -1};
        vector<int> col = {1, 0, -1, 0};

        while(!q.empty()){
            pair<int, int> temp = q.front();
            q.pop();
            int r = temp.first;
            int c = temp.second;

            for(int i = 0; i < 4; i++){
                int nr = row[i] + r;
                int nc = col[i] + c;
                if(nr < m && nc < n && nr >= 0 && nc >= 0 && grid[nr][nc] == '1' && isVis[nr][nc] == false){
                    isVis[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) return 0;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> isVis(m, vector<bool>(n, 0));

        int cnt = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == '1' && isVis[i][j] != 1){
                    pair<int, int> p = {i, j};
                    cnt++;
                    dfs(grid, isVis, p, m, n);
                }
            }
        }

        return cnt;
    }
};

int main()
{

    return 0;
}