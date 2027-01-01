class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int gain=0;
        int index=-1;
        int positive=0;
        for(int i=0;i<n;i++){
            int x=gas[i]-cost[i];
            gain+=x;
            if(positive+x>=0){
                positive+=x;
                if(index==-1){
                    index=i;
                }
            }
            else{
                positive=0;
                index=-1;
            }
            
        }
        if(gain>=0){
            return index;
        }
        else{
            return -1;
        }
    }
};
