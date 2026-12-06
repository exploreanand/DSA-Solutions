#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int max_rob(vector<int>& nums, int start, int end) {
        int prev = 0;
        int prev2 = 0;
        for(int i = start; i < end+1; i++){
            int curr = max(nums[i] + prev2 , prev);
            prev2 = prev;
            prev = curr;
        }
        return prev;
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(nums.size() == 1) return nums[0];
        if(nums.size() == 2) return max(nums[0], nums[1]);
        
        // Selecting only the either end
        int option1 = max_rob(nums, 1, n-1);
        int option2 = max_rob(nums, 0, n-2);
        return max(option1, option2);
    }
};

int main()
{

    return 0;
}