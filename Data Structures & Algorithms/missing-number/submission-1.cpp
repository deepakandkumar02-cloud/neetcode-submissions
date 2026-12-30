class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum = 0;
        int len = nums.size();
        for(int i=0; i<len; i++){
            sum += nums[i];
        }
         int ans = 0.5*len*(len+1);
        return ans - sum;
    }
};
