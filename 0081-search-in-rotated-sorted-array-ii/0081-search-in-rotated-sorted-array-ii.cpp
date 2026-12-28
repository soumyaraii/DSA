class Solution {
public:
//in this repeat possible
// 2 5 0 1 2
    bool search(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        int mid;
        while(low<=high){
            mid=low+(high-low)/2;
            if(nums[mid]==target){
                return true;
            }
            if(nums[low]==nums[mid] and nums[mid]==nums[high]){
                low++;
                high--;
            }
            //equal to?
            else if(nums[mid]>=nums[low]){
                if(nums[low]<=target and target<nums[mid]){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
            else{
                if(nums[mid]<target and target <=nums[high]){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        }
        return false;
    }
};