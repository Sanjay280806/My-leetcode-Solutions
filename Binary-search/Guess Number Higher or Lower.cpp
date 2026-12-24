//374 Guess Number Higher or Lower
//I pick a number from 1 to n. You have to guess which number I picked (the number I picked stays the same throughout the game).
//Every time you guess wrong, I will tell you whether the number I picked is higher or lower than your guess.
//You call a pre-defined API int guess(int num), which returns three possible results:
// -1: Your guess is higher than the number I picked (i.e. num > pick).
// 1: Your guess is lower than the number I picked (i.e. num < pick).
// 0: your guess is equal to the number I picked (i.e. num == pick).
//https://leetcode.com/problems/guess-number-higher-or-lower/submissions/2223702132/

#include <bits/stdc++.h>
using namespace std;
/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int low = 1;
        int high = n;

        while(low<=high){
            int mid = low + ( high - low ) / 2;
            int result = guess(mid);

            if(result == 0){
                return mid;
            }else if (result == -1){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return -1;
        
    }
};