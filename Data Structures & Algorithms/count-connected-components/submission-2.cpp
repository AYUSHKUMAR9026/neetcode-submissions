class Solution {
public:
    void dfs( vector<vector<int>>&adj,int u, vector<int>&visited){
        visited[u]=1;
        for(auto &v:adj[u]){
            if(!visited[v]){
                dfs(adj,v,visited);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
      vector<int>visited(n,0);
      int count=0;
      vector<vector<int>>adj(n);
      for(auto &e:edges){
         adj[e[0]].push_back(e[1]);
         adj[e[1]].push_back(e[0]);
      }
      for(int i=0;i<n;i++){
        if(visited[i]==0){
            count++;
            dfs(adj,i,visited);
        }
      }
      return count ;

    }
};
