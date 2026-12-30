//1011.Capacity To Ship Packages Within D Days
//A conveyor belt has packages that must be shipped from one port to another within days days.
//The ith package on the conveyor belt has a weight of weights[i]. 
//Each day, we load the ship with packages on the conveyor belt (in the order given by weights). 
//We may not load more weight than the maximum weight capacity of the ship.
//Return the least weight capacity of the ship that will result in all the packages on the conveyor belt being shipped within days days.
//https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/submissions/2227955541/

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(),weights.end());
        int right = accumulate(weights.begin(),weights.end(),0);

        while(left<right){
            int mid = left + (right - left) / 2 ;
            int daysNeeded = 1;
            int currentLoad = 0;

            for(int w : weights){
                if(currentLoad + w > mid){
                    daysNeeded++;
                    currentLoad = 0;
                }
                currentLoad += w;
            }
            if(daysNeeded <= days){
                right = mid ;
            }else{
                left = mid + 1;
            }

        }
        return left;
        
    }
};