class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tg = 0;
        int tc = 0 ;
        int n = gas.size();
        int curgas = 0;
        int start = 0;
        for(int i = 0;i<n;i++){
            tg += gas[i];
            tc += cost[i];
            curgas += gas[i]-cost[i];
            if(curgas < 0 ){
                start =i+1;
                curgas = 0;
            }
        }
        return tg<tc ? -1:start;

        }
    
};