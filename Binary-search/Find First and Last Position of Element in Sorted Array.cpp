//34.Find First and Last Position of Element in Sorted Array
//Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.
//If target is not found in the array, return [-1, -1].
//You must write an algorithm with O(log n) runtime complexity.
//https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/submissions/2226540460/

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = lowerBound(nums , target);
        if(first == nums.size() || nums[first] != target){
            return {-1 , -1};
        }
        int last = upperBound(nums , target) - 1;
        return {first,last};
    }

    int lowerBound(vector<int>&nums, int target) {
        int left = 0;
        int right = nums.size();
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid ;
                
            }
        }
        return left;
    }
    int upperBound(vector<int>&nums , int target){
        int left = 0;
        int right = nums.size();
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] <= target) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        return left;
        
    }
};