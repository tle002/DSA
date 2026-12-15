class Solution {
public:
    pair<long,long> dfs(long i,long j,vector<vector<int>>& land){
        if(i<0||j<0||i>=land.size()||j>=land[0].size()||land[i][j]!=1){
            return {INT_MIN,INT_MIN};
        }
        land[i][j]=2;
        long max_i=i;
        long max_j=j;
        auto x1=dfs(i+1, j, land);
        max_i=max(max_i,x1.first);
        max_j=max(max_j,x1.second);

        auto x2=dfs(i, j+1, land);
        max_i=max(max_i,x2.first);
        max_j=max(max_j,x2.second);

        auto x3=dfs(i-1, j, land);
        max_i=max(max_i,x3.first);
        max_j=max(max_j,x3.second);

        auto x4=dfs(i, j-1, land);
        max_i=max(max_i,x4.first);
        max_j=max(max_j,x4.second);

        return {max_i,max_j};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n=land.size();
        int m=land[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    pair<int,int> maxes=dfs(i,j,land);
                    ans.push_back({i,j,maxes.first,maxes.second});
                }
            }
        }
        return ans;        
    }
};