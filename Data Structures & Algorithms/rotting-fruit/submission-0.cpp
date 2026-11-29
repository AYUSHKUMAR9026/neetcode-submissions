class Solution {
    int directions[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        queue<pair<int,int>>q;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int nr=r+directions[i][0];
                int nc=c+directions[i][1];

                if(nr>=0 && nr<rows && nc>=0 && nc<cols
                   && grid[nr][nc]==1){

                    grid[nr][nc]=grid[r][c]+1;
                    q.push({nr,nc});
                }
            }

        }
        int timer=2;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==1){
                    return -1;
                }
                timer=max(timer,grid[i][j]);
            }
        }
        return timer-2;
        
    }
};
