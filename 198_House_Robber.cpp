#include <iostream>
#include <vector>
using namespace std;

// Memoization - TC : O(n) & SC : O(n)
class Solution {
public:
    int maxRob(int index, vector<int>& nums, vector<int> &memo){

        if(index < 0){
            return 0;
        }

        if(memo[index] != -1){
            return memo[index];
        }

        int pick = nums[index] + maxRob(index - 2, nums, memo);
        int no_pick = maxRob(index - 1, nums, memo);

        return memo[index] = max(pick, no_pick);
    }

    int rob(vector<int>& nums) {
        vector<int> memo(nums.size(), -1);
        int max_sum = maxRob(nums.size()-1, nums, memo);
        return max_sum;
    }
};

// Tabular way - TC : O(n) & SC : O(1)
class Solution {
public:

    int rob(vector<int>& nums) {
        int prev = nums[0];
        int prev2 = 0;
        for(int i = 1; i < nums.size(); i++){
            int curr = max(nums[i] + prev2 , prev);
            prev2 = prev;
            prev = curr;
        }
        return prev;
    }
};

int main()
{

    return 0;
}