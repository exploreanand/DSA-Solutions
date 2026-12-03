#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> on_bulbs(101, 0);
        int n = bulbs.size();
        for(int i = 0; i < n; i++){
            on_bulbs[bulbs[i]] = !on_bulbs[bulbs[i]];
            
        }
        vector<int> ans;
        for(int i = 0; i < 101; i++){
            if(on_bulbs[i] == 1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}