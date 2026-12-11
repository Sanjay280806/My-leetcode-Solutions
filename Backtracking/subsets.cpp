//78. Subsets
//Given an integer array nums of unique elements, return all possible subsets (the power set).
//The solution set must not contain duplicate subsets. Return the solution in any order.
//https://leetcode.com/problems/subsets/submissions/2214936413/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        int totalSubsets = 1 << n;
        vector<vector<int>>result;
        for(int mask=0;mask<totalSubsets;mask++){
            vector<int>subset;
            for(int j=0 ; j<n;j++){
                if(mask & (1 << j)){
                    subset.push_back(nums[j]);
                }
            }
            result.push_back(subset);
        }
        return result;
        
    }
};