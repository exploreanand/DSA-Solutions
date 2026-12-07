#include <iostream>
#include <vector>
using namespace std;

// Memoization
class Solution {
public:
    int helper(int m, int n, int am, int an, vector<vector<int>> &dp){
        if(m >= am) return 0;
        if(n >= an) return 0;
        if(m == am - 1 && n == an - 1) return 1;
        if(dp[m][n] != -1){
            return dp[m][n];
        }
        return dp[m][n] = helper(m+1, n, am, an, dp) + helper(m, n+1, am, an, dp);
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(0, 0, m, n, dp);
    }
};

// Tabulation
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

        // Base Case
        dp[m-1][n-1] = 1;

        for(int r = m-1; r >= 0; r--){
            for(int c = n-1; c >= 0; c--){
                if(r == m-1 && c == n-1) continue;
                dp[r][c] = dp[r+1][c] + dp[r][c+1];
            }
        }

        return dp[0][0];
    }
};

// Tabulation + Space Optimisation
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> dp(n, 1);

        for(int r = m-2; r >= 0; r--){
            for(int c = n-2; c >= 0; c--){
                dp[c] += dp[c + 1];
            }
        }

        return dp[0];
    }
};

int main()
{

    return 0;
}