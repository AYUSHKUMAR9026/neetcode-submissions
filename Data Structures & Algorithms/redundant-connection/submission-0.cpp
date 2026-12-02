class Solution {
public:
    bool dfs(vector<vector<int>>& adj, int u,
             vector<int>& visited, vector<int>& ans,
             vector<int>& parent) {

        visited[u] = 1;

        for(auto &v : adj[u]) {

            if(v == parent[u]){
                continue;
            }

            if(visited[v]){
                ans[v] = 1;

                int x = u;

                while(x != v){
                    ans[x] = 1;
                    x = parent[x];
                }

                return true;
            }

            if(!visited[v]){
                parent[v] = u;

                if(dfs(adj,v,visited,ans,parent)){
                    return true;
                }
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        vector<vector<int>> adj(n+1);

        for(int i=0;i<n;i++){
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n+1,0);
        vector<int> parent(n+1,-1);
        vector<int> ans(n+1,0);

        dfs(adj,1,visited,ans,parent);

        for(int i=n-1;i>=0;i--){
            int u = edges[i][0];
            int v = edges[i][1];

            if(ans[u] && ans[v]){
                return edges[i];
            }
        }

        return {};
    }
};