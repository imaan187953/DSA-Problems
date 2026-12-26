//Find the highest altitude
//Time Complexity: O(n)
//Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int altitude = 0;
        int highest = 0;
        for (int i = 0; i < gain.size(); i++) {
            altitude = altitude + gain[i];
            if(altitude > highest) {
                highest = altitude;
            }
        }
        return highest;
    }
};