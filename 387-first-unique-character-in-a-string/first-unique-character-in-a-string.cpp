class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int>mp;
        queue<int>q;
        int n = s.size();
        for(int i = 0 ; i < n; i++){
            if(mp.find(s[i])==mp.end()){
                q.push(i);
            }
            mp[s[i]]++;
            }
            while(q.size()>0&&mp[s[q.front()]]>1){
                q.pop();
            }
        if(q.empty()){
            return -1;
        }else{
            return q.front();
        }
    }
};