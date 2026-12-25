#include <iostream>
#include <vector>
class Solution {
public:
    std::vector<int> spiralOrder(std::vector<std::vector<int>>& matrix) {
        std::vector<int> result;
        int m  = matrix.size();
        int n = matrix[0].size();
        int i = 0, j = 0;
        int firstRow = 0, firstCol = 0;
        int lastRow = m - 1, lastCol = n - 1;
        bool row = 0;
        bool decr = 0;
        
        while( result.size() < m*n){
            if(row == 0 && decr == 0){
                for(;j<=lastCol;j++)
                    { result.push_back(matrix[i][j]); std::cout<<matrix[i][j] << " ";}
                row = !row;
                i = i + 1 ; //next row
                //lastCol= lastCol -1;
                firstRow++;
                j--;

            }
            if (result.size() == m*n) break;
            if(row == 1 && decr == 0){
                for(;i<=lastRow;i++)
                    { result.push_back(matrix[i][j]); std::cout<<matrix[i][j] << " ";}
                row = !row;
                decr = !decr;
                j = j - 1; //prev col
                //lastRow = lastRow - 1;
                lastCol--;
                i--;//backtrack
            }
            if (result.size() == m*n) break;
            if(row == 0 && decr == 1){
                 for(;j>=firstCol;j--)
                    { result.push_back(matrix[i][j]); std::cout<<matrix[i][j] << " ";}
                row = !row;
                //firstCol++;
                lastRow--;
                i = i - 1; //prev row
                j++;           
            }
            if (result.size() == m*n) break;
            if(row == 1 && decr == 1 ){
                //firstRow++;
                for(;i>=firstRow;i--)
                   { result.push_back(matrix[i][j]); std::cout<<matrix[i][j] << " ";}
                row = !row;
                decr = !decr;
                j = j + 1;
                //firstRow++; 
                firstCol++;
                i++;

            }

                
        }
        return result;
    }
};
