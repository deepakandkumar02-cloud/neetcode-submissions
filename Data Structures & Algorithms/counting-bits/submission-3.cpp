class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result;
        result.push_back(0); // 0 -> 0
        if(n == 0) return result;
        result.push_back(1); // 1 -> 1
        int subValue = 2;
        for(int i=2; i<=n; i++){
            if (i >= 2*subValue) 
                subValue = 2*subValue;
            result.push_back(result[i-subValue] + 1);

        }
        return result;
    }
};
