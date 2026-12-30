class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        //sum=0, hashmap- index points to value
        //nums[i]+nums2[j]=-(nums3[k]+nums4[l])
        unordered_map<int, int> mp;
        int n=nums1.size();
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                mp[nums1[i]+nums2[j]]++;
            }
        }

        int ans=0;

        // Find complementary sums in C+D
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                int sum = nums3[i] + nums4[j];

                if(mp.find(-sum) != mp.end()) {
                    ans += mp[-sum];
                }
            }
        }

        return ans;
    }
};