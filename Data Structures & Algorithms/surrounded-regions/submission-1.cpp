class Solution {
    int directions[4][2]={{1,0},{-1,0},{0,1},{0,-1}};

public:
    void dfs(vector<vector<char>>& board,int r,int c){
        if(r<0||c<0||r>=board.size()||
           c>=board[0].size()||board[r][c]!='O'){
            return;
        }

        board[r][c]='0';

        for(int i=0;i<4;i++){
            dfs(board,r+directions[i][0],c+directions[i][1]);
        }
    }

    void solve(vector<vector<char>>& board){
        int r=board.size();
        int c=board[0].size();

        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if((i==0||i==r-1||j==0||j==c-1)
                   &&board[i][j]=='O'){
                    dfs(board,i,j);
                }
            }
        }

        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }
                if(board[i][j]=='0'){
                    board[i][j]='O';
                }
            }
        }
    }
};