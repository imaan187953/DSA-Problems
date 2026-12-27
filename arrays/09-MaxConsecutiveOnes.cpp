//Max Consecutive Ones
//Time Complexity: O(n)
//Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int countMax = 0;
        for (int i = 0; i < nums.size(); i++ ) {
            if(nums[i] == 1) {
                count++;
            }
            else {
                count = 0;
            }

            if(count > countMax) {
                countMax = count;
            }
        }
        return countMax;
    }
};