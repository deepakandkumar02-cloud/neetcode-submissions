class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long int sum = 0;
        int len = nums.size();
        for(int i=0; i<len; i++){
            sum += nums[i];
        }
        long long int ans = 0.5*len*(len+1);
        return ans - sum;
    }
};
