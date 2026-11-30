class Solution {
public:
    bool dfs(vector<vector<int>>& adj, int u,
             vector<int>& visited, vector<int>& parent){

        visited[u] = 1;

        for(auto &v : adj[u]){

            if(visited[v] && parent[u] != v){
                return true;
            }

            if(!visited[v]){
                parent[v] = u;

                if(dfs(adj, v, visited, parent)){
                    return true;
                }
            }
        }

        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges){

        vector<int> visited(n, 0);
        vector<int> parent(n, -1);

        vector<vector<int>> adj(n);

        for(auto &e : edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        // Cycle detection
        if(dfs(adj, 0, visited, parent)){
            return false;
        }

        // Connectivity check
        for(int i = 0; i < n; i++){
            if(visited[i] == 0){
                return false;
            }
        }

        return true;
    }
};