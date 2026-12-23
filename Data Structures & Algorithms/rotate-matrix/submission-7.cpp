class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int i = 0;
        for(int sqrSize=n; sqrSize > 1 ; sqrSize=sqrSize-2){
            //  for (int j = 0; j < sqrSize - 1; j++) {

            //     int d = matrix[i + sqrSize - 1 - j][i];

            //     matrix[i + sqrSize - 1 - j][i] =
            //         matrix[i + sqrSize - 1][i + sqrSize - 1 - j];

            //     matrix[i + sqrSize - 1][i + sqrSize - 1 - j] =
            //         matrix[i + j][i + sqrSize - 1];

            //     matrix[i + j][i + sqrSize - 1] =
            //         matrix[i][i + j];

            //     matrix[i][i + j] = d;
            // }


             for(int topleft=i; topleft<i+sqrSize-1; topleft++){
                // int a = matrix[i][topleft];
                // int b = matrix[topleft][i+sqrSize-1];
                // int c = matrix[i+sqrSize-1][i+sqrSize-topleft-1];
                int d = matrix[i+sqrSize-(topleft-i)-1][i];
                // d = c; 
                // c = b;
                // b = a;
                // a = d;
                matrix[i+sqrSize-topleft + i -1][i] = matrix[i+sqrSize-1][i+sqrSize-topleft + i-1];
                matrix[i+sqrSize-1][i+sqrSize-topleft + i -1] = matrix[topleft][i+sqrSize-1];
                matrix[topleft][i+sqrSize-1] = matrix[i][topleft];
                matrix[i][topleft] = d;

            }
            i++;
        }
           
    }
};
