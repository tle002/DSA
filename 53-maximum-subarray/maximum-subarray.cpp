class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currsum=0;
        int ma=INT_MIN;
        for(auto x:nums){
            currsum+=x;
            ma=max(ma,currsum);
            if(currsum<0){
                currsum=0;
            }
            
            
        }
        return ma;
        
    }
};