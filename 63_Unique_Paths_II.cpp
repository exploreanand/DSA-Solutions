#include <iostream>
#include <vector>
using namespace std;

// Memoization
class Solution {
public:
    int helper(int r, int c, vector<vector<int>> & obstacleGrid, int m, int n, vector<vector<int>> &dp){
        if(r >= m || c >= n) return 0;
        if(obstacleGrid[r][c] == 1) return 0;
        if(r == m-1 && c == n-1) return 1;
        if(dp[r][c] != -1) return dp[r][c];

        return dp[r][c] = helper(r+1, c, obstacleGrid, m, n, dp) + helper(r, c+1, obstacleGrid, m, n, dp);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(0, 0, obstacleGrid, m, n, dp);
    }
};

// Tabular
class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<long>> dp(m+1, vector<long>(n+1, 0));
        if(obstacleGrid[m-1][n-1] == 1) return 0;
        dp[m-1][n-1] = 1;
        for(int r = m - 1; r >= 0; r--){
            for(int c = n - 1; c >= 0; c--){
                if(r == m-1 && c == n-1) continue;
                if(obstacleGrid[r][c] == 1) {
                    dp[r][c] = 0;
                    continue;
                }

                dp[r][c] = dp[r+1][c] + dp[r][c+1];
            }
        }
        return dp[0][0];
    }
};

// Tabular + Space Optimised
class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        if(obstacleGrid[m-1][n-1] == 1) return 0;

        vector<long> prev(n+1, 0);
        for(int r = m - 1; r >= 0; r--){
            vector<long> curr(n+1, 0);
            for(int c = n - 1; c >= 0; c--){
                if(r == m-1 && c == n-1){
                    curr[c] = 1;
                    continue;
                }
                if(obstacleGrid[r][c] == 1){
                    curr[c] = 0;
                    continue;
                }
                curr[c] = prev[c] + curr[c+1];
            }
            prev = curr;
        }
        return prev[0];
    }
};

int main()
{

    return 0;
}