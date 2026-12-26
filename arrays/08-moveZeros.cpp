//Move zeros to the end 

//solution # 01 
//Time Complexity: O(n)
//Space Complexity: O(1)
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int count = 0;
        for ( int i = 0 ; i < nums.size() ; i++) {
            if ( nums[i] != 0) {
                nums[count++] = nums[i];
            }
        }
        while ( count < nums.size()) {
            nums[count++] = 0;
        }
    }
};
//solution #02
//Time Complexity: O(n)
// Space Complexity: O(1)
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = 0;
        for ( int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};