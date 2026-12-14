class Solution {
public:
     vector<vector<int>>dp;
     vector<vector<int>>dpi;
    void pyramid(vector<vector<int>>&grid,vector<vector<int>>&dp){
        int n=grid.size();
        int m=grid[0].size();
       for(int  i=n-2;i>=0;i--){
        for(int j=1;j<m-1;j++){
            if(grid[i][j] == 1 && grid[i+1][j] == 1) {
                    dp[i][j] = 1 + min(dp[i+1][j-1],
                                       dp[i+1][j+1]);
                }
        }
       }
    }
     void pyramidi(vector<vector<int>>&grid,vector<vector<int>>&dpi){
        int n=grid.size();
        int m=grid[0].size();
       for(int  i=1;i<n;i++){
        for(int j=1;j<m-1;j++){
             if(grid[i][j] == 1 && grid[i-1][j] == 1) {
                    dpi[i][j] = 1 + min(dpi[i-1][j-1],
                                        dpi[i-1][j+1]);
                }
        }
       }
    }
    int countPyramids(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        dp=grid;
        dpi=grid;
        pyramid(grid,dp);
        pyramidi(grid,dpi);
        int ans=0;
        int ansi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(dp[i][j]>1){
                ans+=dp[i][j]-1;
               }
               if(dpi[i][j]>1){
                ansi+=dpi[i][j]-1;
               }

            }
        }
        
        return ans+ansi;
    }
};