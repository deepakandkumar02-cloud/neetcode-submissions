#include <cmath>
class Solution {
public:
    
    uint32_t reverseBits(uint32_t n) {
        uint32_t ans = 0;
        //std::cout<<n<<endl;
        int i = 0;
         while(n  > 0){
            ans += std::pow(2,31-i)*(n%2);
            n = n/2;
            i++;
            //std::cout<<ans<<endl;
         }
         return ans;
    }
};
