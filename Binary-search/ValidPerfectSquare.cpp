//367. Valid Perfect Square
//Given a positive integer num, return true if num is a perfect square or false otherwise.
//A perfect square is an integer that is the square of an integer. 
//In other words, it is the product of some integer with itself.
//You must not use any built-in library function, such as sqrt.
//https://leetcode.com/problems/valid-perfect-square/submissions/2217065274/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPerfectSquare(int num) {
        long x = num;
        while(x*x > num){
            x = (x + num/x)/2;
        }
        return x*x == num;
        
    }
};