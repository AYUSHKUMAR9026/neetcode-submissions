class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        unordered_map<int,int>m;
        if(n==1){
            return 1;
        }
      for(int i=0;i<trust.size();i++){
        m[trust[i][1]]++;
      }
      int ans=-1;
      for(auto x:m){
        if(x.second==n-1){
            ans=x.first;
        }
      }
      for(int i=0;i<trust.size();i++){
        if(trust[i][0]==ans){
            return -1;
        }
      }
      return ans;

        
        
       
        
    }
};