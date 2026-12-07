//1823. Find the Winner of the Circular Game
//There are n friends that are playing a game. The friends are sitting in a circle and are numbered from 1 to n in clockwise order. 
//More formally, moving clockwise from the ith friend brings you to the (i+1)th friend for 1 <= i < n, and moving clockwise from the nth friend brings you to the 1st friend.
//https://leetcode.com/problems/find-the-winner-of-the-circular-game/submissions/2211691011/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findTheWinner(int n, int k) {
        int winner = 0;
        for(int i=2;i<=n;i++){
            winner = (winner + k) % i; 
        }
        return winner + 1;
        
    }
};