class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>>down=grid,up=grid;
        for(int i=1;i<m;i++){
            for(int j=1;j<n-1;j++){
                if(down[i][j]==1 and down[i-1][j]!=0){
                    down[i][j]=min(down[i-1][j-1],down[i-1][j+1])+1;
                }
            }
        }
        for(int i=m-2;i>=0;i--){
            for(int j=1;j<n-1;j++){
                if(up[i][j]==1 and up[i+1][j]!=0){
                    up[i][j]=min(up[i+1][j-1],up[i+1][j+1])+1;
                }
            }
        }
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(down[i][j]>1)ans+=(down[i][j]-1);
                if(up[i][j]>1)ans+=(up[i][j]-1);
            }
        }
        return ans;
    }
};