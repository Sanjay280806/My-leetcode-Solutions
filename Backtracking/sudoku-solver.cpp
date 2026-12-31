//37. Sudoku Solver
//Write a program to solve a Sudoku puzzle by filling the empty cells.
//A sudoku solution must satisfy all of the following rules:
// Each of the digits 1-9 must occur exactly once in each row.
// Each of the digits 1-9 must occur exactly once in each column.
// Each of the digits 1-9 must occur exactly once in each of the 9 3x3 sub-boxes of the grid.
// The '.' character indicates empty cells.
//https://leetcode.com/problems/sudoku-solver/submissions/2228630309/

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool sshelper(int row , int col , vector<vector<char>>& board){
        if(row == 9){
            return true;
        }
        if(col == 9){
            return sshelper(row+1 , 0 , board);
        }
        if(board[row][col] != '.'){
           return sshelper(row , col + 1 , board);
        }
        for(int digit = 1 ; digit < 10 ; digit++){
            if(isSafe(row , col , digit , board)){
                board[row][col] = digit + '0';
                if(sshelper(row , col + 1 , board)){
                    return true;
                }
                board[row][col] = '.';
            }
        }
        return false;
    }

    bool isSafe(int w_row ,int w_col , int digit , vector<vector<char>>& board){
        for(int c = 0 ; c < 9 ; c++){
            if(board[w_row][c] == digit + '0'){
                return false;
            }
            
        }

        for(int r = 0 ; r < 9 ; r++){
           if(board[r][w_col] == digit + '0'){
            return false;
           }
        }

        int subrow = (w_row / 3) * 3;
        int subcol = (w_col / 3) * 3;

        for(int i = 0 ; i < 3 ;i++){
            for(int j = 0 ;j < 3 ;j++){
                if(board[i+subrow][j+subcol] == digit + '0'){
                return false;
                }
            }
        }
        return true;

    }
    void solveSudoku(vector<vector<char>>& board) {
        int row = 0;
        int col = 0;
        sshelper(row , col , board);
    }
};