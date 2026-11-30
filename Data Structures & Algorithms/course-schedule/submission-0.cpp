class Solution {
public:
    bool dfs(vector<vector<int>>& arr, int r,
             vector<int>& visited) {

        if(visited[r] == -1){
            return true;
        }

        if(visited[r] == 1){
            return false;
        }

        visited[r] = -1;

        for(int c = 0; c < arr.size(); c++){
            if(arr[r][c] == 1){
                if(dfs(arr, c, visited)){
                    return true;
                }
            }
        }

        visited[r] = 1;

        return false;
    }

    bool canFinish(int numCourses,
                   vector<vector<int>>& prerequisites) {

        vector<vector<int>> arr(
            numCourses, vector<int>(numCourses, 0)
        );

        vector<int> visited(numCourses, 0);

        for(int i = 0; i < prerequisites.size(); i++){
            int r = prerequisites[i][0];
            int c = prerequisites[i][1];

            arr[r][c] = 1;
        }

        for(int i = 0; i < numCourses; i++){
            if(visited[i] == 0){
                if(dfs(arr, i, visited)){
                    return false;
                }
            }
        }

        return true;
    }
};