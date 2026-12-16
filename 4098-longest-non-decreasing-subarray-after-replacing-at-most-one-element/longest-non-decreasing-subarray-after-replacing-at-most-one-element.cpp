class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int> left(n,1);
        vector<int> right(n,1);
        for(int i=0;i<n-1;i++){
            if(nums[i]<=nums[i+1]){
                left[i+1]=left[i]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                right[i]=right[i+1]+1;
            }
        }
        int ma=0;
        for(auto x:left){
            ma = max(ma, min(n, x + 1));
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1]<=nums[i+1]){
                ma=max(ma,left[i-1]+1+right[i+1]);
            }
        }
        return ma;
    }
};