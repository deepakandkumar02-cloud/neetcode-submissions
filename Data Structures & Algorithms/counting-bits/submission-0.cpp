class Solution {
public:
    int binaryFormat(int m){
        int result = 0;
        while(m > 0){
            int div = m/2;
            int rem = m%2;
            result = result + rem;
            m = m/2;
        }
        return result;

    }
    vector<int> countBits(int n) {
        vector<int> result;
        for(int i=0; i<=n; i++){
            result.push_back(binaryFormat(i));
        }
        return result;
    }
};
