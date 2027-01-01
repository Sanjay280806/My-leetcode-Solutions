//1482 .  Minimum Number of Days to Make m Bouquets
// You are given an integer array bloomDay, an integer m and an integer k.
// You want to make m bouquets. To make a bouquet, you need to use k adjacent flowers from the garden.
// The garden consists of n flowers, the ith flower will bloom in the bloomDay[i] and then can be used in exactly one bouquet.
// Return the minimum number of days you need to wait to be able to make m bouquets from the garden. If it is impossible to make m bouquets return -1.
//https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/submissions/2229291011/

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        if ((long long)m * k > n)
            return -1;
        int left = *min_element(bloomDay.begin(), bloomDay.end());
        int right = *max_element(bloomDay.begin(), bloomDay.end());

        while(left < right){
            int mid = left + (right - left) / 2;
            int bouquets = 0;
            int consecutive = 0;
            for(int bloom : bloomDay){
                if(bloom <= mid){
                    consecutive++;
                    if(consecutive == k){
                        bouquets ++;
                        consecutive = 0;
                    }
                }else{
                    consecutive = 0;
                }
            }
            if(bouquets >= m){
                right = mid;
            }else{
                left = mid + 1;
            }
        }
        return left;
    }
};
