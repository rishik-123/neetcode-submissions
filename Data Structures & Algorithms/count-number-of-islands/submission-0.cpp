class Solution {
public:
    void dfs(vector<vector<char>>&grid,int r,int c){
        int rows=grid.size();
        int cols=grid[0].size();
        if(r>=rows||c>=cols||r<0||c<0||grid[r][c]=='0'){return;}
        grid[r][c]='0';
        dfs(grid,r+1,c);//down
        dfs(grid,r-1,c);//up
        dfs(grid,r,c+1);//right
        dfs(grid,r,c-1);//left
    }
    int numIslands(vector<vector<char>>& grid) {
        int islands=0;
        for(int r=0;r<grid.size();r++){
            for(int c=0;c<grid[0].size();c++){
                if(grid[r][c]=='1'){islands++;
                dfs(grid,r,c);}
            }
        }return islands;
    }
};
