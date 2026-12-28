//18. Longest Common Prefix
//Write a function to find the longest common prefix string amongst an array of strings.
//https://leetcode.com/problems/longest-common-prefix/submissions/2033820372/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        for(int i =0 ; i<strs[0].size() ;i++){
            char ch = strs[0][i];

            for(int j = 1 ; j < strs.size() ;j++){

                if(i>=strs[j].length() || strs[j][i] != ch){
                    return ans;
                }
                
            }
            ans+=ch;
        }
        return ans;
        
    }
};