class Solution {
public:
    int trap(vector<int>& h) {
        int n = h.size();
        int ans = 0;
        int l = 0;
        int r = n-1;
        int left = 0;
        int right = 0;
        while(l<r){
            left = max(left,h[l]);
            right= max(right,h[r]);
            if(left<right){
                ans+=left-h[l];
                l++;
            
            }else{
                ans+=right-h[r];
                r--;
            }
        


        }  
        
        return ans;
        
    }
};