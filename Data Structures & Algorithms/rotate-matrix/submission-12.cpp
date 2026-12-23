class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int i = 0;
        for(int sqrSize=n; sqrSize > 1 ; sqrSize=sqrSize-2){
            for (int j = 0; j<sqrSize - 1; j++){
                int a = matrix[i][i+j];
                int b = matrix[i+j][i+sqrSize-1];
                int c = matrix[i+sqrSize-1][i+sqrSize-1-j];
                int d = matrix[i+sqrSize-1-j][i];
                matrix[i+sqrSize-1-j][i] = c;
                matrix[i+sqrSize-1][i+sqrSize-1-j] = b;
                matrix[i+j][i+sqrSize-1] = a;
                matrix[i][i+j] = d ;


            }

            
            i++;
        }
           
    }
};
