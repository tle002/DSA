class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mi=INT_MAX;
        int ans=INT_MIN;
        for(auto x:prices){
            mi=min(x,mi);
            ans=max(ans,x-mi);
        }
        return ans;
    }
};