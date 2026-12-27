class Solution {
public:
    int dfs(int i,vector<pair<int,int>> adj[],int informTime){
        int currmax=informTime;
        for(auto x:adj[i]){
            currmax=max(currmax,informTime+dfs(x.first,adj,x.second));
        }
        return currmax;
    }
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<pair<int,int>> adj[n+1];
        for(int i=0;i<n;i++){
            if(manager[i]!=-1){
                adj[manager[i]].push_back({i,informTime[i]});
            }
        }
        return dfs(headID,adj,informTime[headID]);
        
    }
};