class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0;
        int max2 = 0;
        for(int i : nums){
            long long a = abs((long long)i);
            if(a>max1){
                max2 = max1;
                max1=a;
            }else if(a>max2){
                max2=a;
            }
        }
        return (long long) max1*max2*100000LL;
        
    }
};