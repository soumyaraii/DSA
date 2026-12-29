class Solution {
public:
//hashmap is used
    long long countBadPairs(vector<int>& nums) {
        // int ans=0;
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size(); j++){
        //         if(nums[j]-nums[i]!=j-i){
        //             ans++;
        //         }
        //     }
        // }
        // return ans;

        unordered_map<int, int> mp;
        long long n=nums.size();
        long long total=n*(n-1)/2;
        long long good=0;

        for(int i=0; i<n; i++){
            int x=nums[i]-i;

            good += mp[x];
            mp[x]++;
        }
        return total-good;
    }
};