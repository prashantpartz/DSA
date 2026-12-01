class Solution {
public:
    int largestRectangleArea(vector<int>& ht) {
        int n = ht.size();
        vector<int>left(n);
        vector<int>right(n);
        stack<int>l;
        stack<int>s;
        for(int i = 0 ; i<n;i++){
            while(s.size()>0&&ht[s.top()]>=ht[i]){
                s.pop();
            }
            left[i] =  s.empty()? -1:s.top();
            s.push(i);
            
        }
        for(int i = n-1;i>=0;i--){
            while(l.size()>0&&ht[l.top()]>=ht[i]){
                l.pop();
            }
            right[i] = l.empty()? n:l.top();
            l.push(i);
        }
        int ans = 0;
        for(int i = 0 ; i<n;i++){
            int lenght = ht[i];
            int width =  right[i]-left[i]-1;
            int curarea = lenght * width;
            ans = max(curarea,ans);
        }
        return ans;
    
        
    }
};