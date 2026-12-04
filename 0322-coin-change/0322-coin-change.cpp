class Solution {
public:
//minimization- dp backtrack required
vector<int> coins;
vector<int> dp;
int n;
int count=0;
int ans = INT_MAX;
    // int f(int x){
    //     if(n==0){
            // ans=min(ans, coins[x]);
    //         return;
    //     }
    //     if(n<0){
    //         return;
    //     }
        
    //     for(int i=0; i<coins.size(); i++){
    //         n=n-coins[i];
    //         count+=1;
    //         f(i);
    //         count-=1;
    //         n=n+coins[i];
    //     }
    // }

    int f(int n){
        if(n==0){
            return 0;
        }
        if(n<0){
            return 1e9;
        }
        if (dp[n]!=-1){
            return dp[n];
        }
        int ans=1e9;
        for(int i=0; i<coins.size(); i++){
            ans=min(ans, 1+f(n-coins[i]));
        }
        return dp[n]=ans;
    }
    int coinChange(vector<int>& c, int amount) {
        dp.resize(amount+1,-1);
        coins=c;
        // n=amount;
        // f(0);
        int ans=f(amount);
        // return ans == INT_MAX ? -1 : ans;
        return ans >= 1e9 ? -1 : ans;
    }
};