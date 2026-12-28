class Solution {
public:
    void help(int i,vector<int>& candidates, int target, vector<vector<int>>& ans,vector<int> &currans){
        if(target==0){
            ans.push_back(currans);
        }
        for(int j=i;j<candidates.size();j++){
            if(j>i&&candidates[j]==candidates[j-1]){
                continue;
            }
            if(candidates[j]>target){
                break;
            }
            currans.push_back(candidates[j]);
            help(j+1,candidates,target-candidates[j],ans,currans);
            currans.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> currans;
        help(0,candidates,target,ans,currans);
        return ans;
        
    }
};