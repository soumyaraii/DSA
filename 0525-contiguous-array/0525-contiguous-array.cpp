class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        // using hashmap- we need to find out when a particular sum has occured, the difference between the first index where the sum occurs and the last index where the sum occurs is the max length 

        unordered_map<int, int> mp;

        mp[0]=-1;

        int sum=0;
        int ans=0;

        for(int i=0; i<nums.size(); i++) {
            if(nums[i]==0)
                sum--;
            else
                sum++;

            if(mp.find(sum) != mp.end()) {
                ans = max(ans, i - mp[sum]);
            }
            else {
                mp[sum] = i;
            }
        }

        return ans;


        // int n=nums.size();
        // vector<int> pre(n);

        // for(int i=0; i<n; i++){
        //     if(nums[i]==0){
        //         pre[i]=-1;
        //     }
        //     else{
        //         pre[i]=1;
        //     }
        // }

        // for(int i=1; i<n; i++){
        //     pre[i]=pre[i-1]+pre[i];
        // }

        // vector<int> first(2*n + 1, -2);
        // first[n]=-1;

        // int sum = 0, ans = 0;

        // for (int i = 0; i < n; i++) {
        //     sum += (nums[i] == 0 ? -1 : 1);
        //     int idx = sum + n;
        //     if (first[idx] != -2)
        //         ans = max(ans, i - first[idx]);
        //     else
        //         first[idx] = i;
        // }

        // return ans;

    }
};