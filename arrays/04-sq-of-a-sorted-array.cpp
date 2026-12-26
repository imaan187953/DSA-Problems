//find the square of a sorted array

//Solution # 01
//Time Complexity: O(n log n)
//Space Complexity: O(log n)
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int arr;
        for (int i = 0; i < nums.size(); i++) {
            arr = nums[i] * nums[i];
            nums[i] = arr;
        }
        sort(nums.begin(), nums.end());
        return nums;
    }
};

//solution # 02
//Time Complexity: O(n)
//Space Complexity: O(n)
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left=0;
        int right = nums.size()-1;
        vector<int> result(nums.size());
        int pos = nums.size()-1;
        int largestSquare;
        while(left <= right) {
            int leftSquare = nums[left] * nums[left];
            int rightSquare = nums[right] * nums[right];
            if( leftSquare > rightSquare ) {
                largestSquare = leftSquare;
                result[pos] = largestSquare;
                left++;
            }
            else {
                largestSquare = rightSquare;
                result[pos] = largestSquare;
                right--;
            }
            pos--;
        }
        return result;
    }
};