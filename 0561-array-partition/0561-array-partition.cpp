class Solution {
public:
//maximum ko ek saath and minimum ko ek saath
//1 2 2 5 6 6
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ans=0;
        for(int i=0; i<nums.size(); i+=2){
            ans+=nums[i];
        }
        return ans;
    }
};