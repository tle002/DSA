class Solution {
public:
    int countup(vector<vector<int>>& grid){
        int count=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0) 
                    continue;
                if(i==0||j==0||j==m-1)
                    dp[i][j]=1;
                else
                    dp[i][j]=1+min({dp[i-1][j+1],dp[i-1][j],dp[i-1][j-1]});
                count+=dp[i][j]-1;
            }
        }
        return count;
    }
    int countdown(vector<vector<int>>& grid){
        int count=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,0));
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(grid[i][j]==0) 
                    continue;
                if(j==0||j==m-1||i==n-1)
                    dp[i][j]=1;
                else
                    dp[i][j]=1+min({dp[i+1][j+1],dp[i+1][j],dp[i+1][j-1]});
                count+=dp[i][j]-1;
            }
        }
        return count;
    }
    int countPyramids(vector<vector<int>>& grid) {
        return countdown(grid)+countup(grid);
        
    }
};