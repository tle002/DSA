class Solution {
public:
    int findMin(vector<int>& nums) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        int mid;
        if(n==1)
        return nums[0];
        if(nums[low]<nums[high])
            return nums[low];
        while(low<high){
            mid=(low+high)/2;
            if(nums[mid]>nums[low]){
                low=mid;
            }
            else{
                high=mid;
            }
        }
        return nums[high+1];
        
    }
};