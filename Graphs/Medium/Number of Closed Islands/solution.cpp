class Solution {
public:
    bool isClosed(int r, int c, vector<vector<bool>> &vis, vector<vector<int>>& grid){
        int n=grid.size(), m=grid[0].size();
        if(r<0 || c<0 || r>=n || c>=m)return false;
        if(grid[r][c]==1 || vis[r][c])return true;

        bool lt=true, rt=true, up=true, dn=true;
        vis[r][c]=true;

        //left
        lt=isClosed(r,c-1,vis,grid);
        //right
        rt=isClosed(r,c+1,vis,grid);
        //up
        up=isClosed(r-1,c,vis,grid);
        //down
        dn=isClosed(r+1,c,vis,grid);

        return (lt && rt && up && dn);
    }

    int closedIsland(vector<vector<int>>& grid) {
        int r=grid.size(), c=grid[0].size(), ans=0;
        vector<vector<bool>>vis(r, vector<bool>(c,false));

        for(int i=1; i<r-1; i++){
            for(int j=1; j<c-1; j++){
                if(grid[i][j]==1 || vis[i][j])continue;
                if(isClosed(i,j,vis,grid)){
                    ans++;
                }
            }
        }
        return ans;
    }
};