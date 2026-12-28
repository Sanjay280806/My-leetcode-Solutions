//744.Find Smallest Letter Greater Than Target
//You are given an array of characters letters that is sorted in non-decreasing order, and a character target. 
//There are at least two different characters in letters.
//Return the smallest character in letters that is lexicographically greater than target. 
//If such a character does not exist, return the first character in letters.
//https://leetcode.com/problems/find-smallest-letter-greater-than-target/submissions/2226504961/

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int left = 0;
        int right = letters.size() - 1 ;
        int result = 0;

        while(left<=right){
            int mid = left + (right - left) / 2 ;
            if(letters[mid] > target){
                result = mid ;
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }
        return letters[result];
        
    }
};
