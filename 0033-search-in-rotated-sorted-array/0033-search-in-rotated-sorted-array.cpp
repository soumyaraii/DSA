class Solution {
public:
    int search(vector<int>& nums, int target) {
//we use binary search, use the concept of mid, check if mid-1 < mid and mid+1>mid if so then move mid either forward or backward, if not then k=mid
        int low=0;
        int high=nums.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target){
                return mid;
            }

            if(nums[low]<=nums[mid]){
                if(nums[low]<=target and nums[mid]>target){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }

            else{
                if(nums[high]>=target and nums[mid]<target){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        } 

        return -1;
    }
};