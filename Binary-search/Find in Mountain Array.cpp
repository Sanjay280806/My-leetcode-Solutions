// 1095.Find in Mountain Array
// You may recall that an array arr is a mountain array if and only if: arr.length >= 3
//  There exists some i with 0 < i < arr.length - 1 such that:
//  arr[0] < arr[1] < ... < arr[i - 1] < arr[i]
//  arr[i] > arr[i + 1] > ... > arr[arr.length - 1]
//  Given a mountain array mountainArr, return the minimum index such that mountainArr.get(index) == target. If such an index does not exist, return -1.
//  You cannot access the mountain array directly. You may only access the array using a MountainArray interface:
//  MountainArray.get(k) returns the element of the array at index k (0-indexed).
//  MountainArray.length() returns the length of the array.
// https://leetcode.com/problems/find-in-mountain-array/submissions/2227925021/

#include <bits/stdc++.h>
using namespace std;

class MountainArray
{
public:
    int get(int index);
    int length();
};

class Solution
{
public:
    int findInMountainArray(int target, MountainArray &mountainArr)
    {
        int n = mountainArr.length();

        int left = 0, right = n - 1;
        while (left < right)
        {
            int mid = left + (right - left) / 2;
            if (mountainArr.get(mid) < mountainArr.get(mid + 1))
            {
                left = mid + 1;
            }
            else
            {
                right = mid;
            }
        }
        int peak = left;

        left = 0, right = peak;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            int val = mountainArr.get(mid);
            if (val == target)
            {
                return mid;
            }
            else if (val < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        left = peak, right = n - 1;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            int val = mountainArr.get(mid);
            if (val == target)
            {
                return mid;
            }
            else if (val > target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        return -1;
    }
};