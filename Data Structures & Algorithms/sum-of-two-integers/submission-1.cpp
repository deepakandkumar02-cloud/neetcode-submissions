class Solution {
public:
    int getSum(int a, int b) {
        int ans = 0, carry=0;
        //a = 20 //00010100
        //b = 30 //00011110
        for(int i=0; i<32;i++){
            //get lsb
            //ans = ans<<1;
            int a_lsb = (a>>i)&1;
            int b_lsb = (b>>i)&1;
            int sum = a_lsb^b_lsb^carry;
            ans += (sum<<i);
            carry = a_lsb&b_lsb | (a_lsb|b_lsb)&carry;
        }
        return ans;
    }
};
