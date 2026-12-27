class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        //set the marker of zero in start of row and start of col
        bool flagFirstRowZero = 0, flagFirstColZero =0;
         for(int i = 0; i<n; i++)
            if(matrix[0][i]==0) flagFirstRowZero = 1;

        for(int i = 0; i<m; i++){
            if(matrix[i][0]==0) flagFirstColZero = 1;    
            for(int j = 0; j<n; j++){
                if(matrix[i][j] == 0){
                    //set start element of the row to zero
                    matrix[i][0] = 0;
                    //set start element of the col to zero
                    matrix[0][j] = 0;                   
                }
            }
        }

        //now traverse 0th elment of each row (except the first row)
        for(int i=1 ;i<m; i++){
            if(matrix[i][0] == 0){
                for (int j = 1; j<n;j++) matrix[i][j] = 0;
            }
        }
        //now traverse again 0th elment of each col
        for(int j=1 ;j<n; j++){
            if(matrix[0][j] == 0){
                for (int i = 1; i<m;i++) matrix[i][j] = 0;
            }
        }
        if(flagFirstColZero){
            for (int j = 0; j<m;j++)
                matrix[j][0] = 0;
        }
         if(flagFirstRowZero){
            for (int j = 0; j<n;j++)
                matrix[0][j] = 0;
        }
        
        
        


        
    }
};
