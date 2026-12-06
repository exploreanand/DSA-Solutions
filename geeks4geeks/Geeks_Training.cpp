#include <iostream>
#include <vector>
using namespace std;

// recursive solution
class Solution {
  public:
    int helper(int idx, vector<vector<int>> &matrix, int last_pick){
        if(idx == 0){
            int curr = INT_MIN;
            for(int i = 0; i < 3; i++){
                if(i != last_pick){
                    curr = max(curr, matrix[idx][i]);
                }
            }
            return curr;
        }
        
        int curr = INT_MIN;
        for(int i = 0; i < 3; i++){
            if(i != last_pick){
                int pick = matrix[idx][i] + helper(idx - 1, matrix, i);
                curr = max(pick, curr);
            }
        }
        return curr;
    }
    int maximumPoints(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        int maxi = helper(n-1, mat, 3);
        return maxi;
    }
};

// Memoization - for overlapping calls
class Solution {
  public:
    int helper(int idx, vector<vector<int>> &matrix, int last_pick, vector<vector<int>> &dp){
        
        if(idx == 0){
            int curr = INT_MIN;
            for(int i = 0; i < 3; i++){
                if(i != last_pick){
                    curr = max(curr, matrix[idx][i]);
                }
            }
            return curr;
        }
        if(dp[idx][last_pick] != -1){
            return dp[idx][last_pick];
        }
        
        int curr = INT_MIN;
        for(int i = 0; i < 3; i++){
            if(i != last_pick){
                int pick = matrix[idx][i] + helper(idx - 1, matrix, i, dp);
                curr = max(pick, curr);
            }
        }
        return dp[idx][last_pick] = curr;
    }
    int maximumPoints(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        vector<vector<int>> dp(n, vector<int>(4, -1));
        int maxi = helper(n-1, mat, 3, dp);
        return maxi;
    }
};

// Tabular

class Solution {
  public:
    int maximumPoints(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        vector<vector<int>> dp(n, vector<int>(3, 0));
        
        // Base case
        dp[0][0] = max(mat[0][1], mat[0][2]);
        dp[0][1] = max(mat[0][0], mat[0][2]);
        dp[0][2] = max(mat[0][0], mat[0][1]);
        
        for(int day = 1; day < n; day++){
            for(int forbidden = 0; forbidden < 3; forbidden++){
                for(int task = 0; task < 3; task++){
                    if(task != forbidden){
                        dp[day][forbidden] = max(mat[day][task] + dp[day-1][task], dp[day][forbidden]);
                    }
                }
            }
        }
        
        return max(dp[n-1][0], max(dp[n-1][1], dp[n-1][2]));
    }
};

int main()
{

    return 0;
}