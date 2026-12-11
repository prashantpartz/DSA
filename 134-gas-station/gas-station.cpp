class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tg = 0;
        for(int g : gas){
            tg += g;
        }
        int tc = 0 ;
        for(int c : cost){
            tc += c;
        }
        if(tg<tc)return-1;
        int n = gas.size();
        int curgas = 0;
        int start = 0;
        for(int i = 0;i<n;i++){
            curgas += gas[i]-cost[i];
            if(curgas < 0 ){
                start =i+1;
                curgas = 0;
            }
        }
        return start;

        }
    
};