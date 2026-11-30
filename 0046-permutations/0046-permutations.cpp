class Solution {
public:
    // void solve(vector<int>& nums, vector<vector<int>>& ans, int index) {
    //     // Base case
    //     if(index == nums.size()) {
    //         ans.push_back(nums);
    //         return;
    //     }

    //     // Recursive case
    //     for(int i=index; i < nums.size(); i++) {
    //         swap(nums[index], nums[i]);
    //         solve(nums, ans, index + 1);
    //         // Backtrack
    //         swap(nums[index], nums[i]);
    //     }
    // }


    //repetition not allowed so keep visited array
    vector<vector<int>> ans;
    vector<int> op;
    vector<int> nums;
    vector<int>visited;
    int s;
    void F(int x){
        //base case
        if(x==s){
            ans.push_back(op);
            return;
        }
        //rec case
        // visited[x]=1;
        // op.push_back(x);
        // F(x+1);
        // op.pop_back();
        // visited[x]=0;
        for(int i=0; i<s;i++){
            if(visited[i]==0){
                visited[i]=1;
                op.push_back(nums[i]);
                F(x+1);
                op.pop_back();
                visited[i]=0;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& n) {
        nums=n;
        s=n.size();
        visited.resize(s+1,0);
        F(0);
        return ans;
    }
};