class Solution {
public:
//visited needed since repetion allowed and backtracking needed

vector<int> nums;
vector<int> dp;
int target;
// int count=0;
// no of ways to reach state target starting from x
//the difference between this and other questions is that order of values matter, so we cant really use loops, we use backtracking+all inputs
//repetition ALLOWED so visited array is not needed
    // void F(int cs){
    //     // base case
    //     // if(cs==target){
    //     //     count+=1;
    //     //     return;
    //     // }
    //     // if(cs>target){
    //     //     return;
    //     // }
    //     if(cs==target){
    //         return 1;
    //     }
    //     if(cs>target){
    //         return 0;
    //     }

    //     //rec case
    //     //imp, this allows all values
    //     for(int i=0; i<nums.size(); i++){
    //         F(cs+nums[i]);
    //     }
    //     //x is not a changing parameter because at each step ALL options are available
    //     //this doesnt work because we have restricted that we only move forward so in this case [1,2,1] is never possible becayse we can only move forward from 2
    //     // if(x+1<nums.size() and nums[x]<target){
    //     //     F(x+1, cs+nums[x], visited);
    //     // }
    // }

    int F(int cs){
        // Base cases
        if(cs == target){
            return 1;
        }

        if(cs > target){
            return 0;
        }

        // Memoization
        if(dp[cs] != -1){
            return dp[cs];
        }

        // Recursive case
        int ans = 0;

        for(int i = 0; i < nums.size(); i++){
            ans += F(cs + nums[i]);
        }

        return dp[cs] = ans;
    }
    int combinationSum4(vector<int>& n, int t) {
        nums=n;
        target=t;
        dp.resize(target + 1, -1);
        return F(0);
    }
};
    // int F(int cs){
    //     //base case
    //     if(cs==target){
    //         // count++;
    //         return 1;
    //     }
    //     if(cs>target){
    //         return 0;
    //     }

    //     //rec case
    //     // int ways=0;
    //     for(int num:nums){
    //         if(cs+num<=target){
    //             count+=F(cs+num);
    //         }
    //     }
    //     return count;
    //     //doesnt work because front to back and back to front makes different combination (1, 3) and (3, 1)
    //     // for(int i=0; i<nums.size()-1; i++){
    //     //     cs+=nums[i];
    //     //     F(i, cs);
    //     //     cs-=nums[i];
    //     // }
    //     // also 1 <= nums.length <= 200 so dp required

    // }