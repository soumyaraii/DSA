class Solution {
public:
    // void sub(vector<int> nums, vector<vector<int>>& ans,vector<int>& op, int i){
    //     //base case
    //     if(i==nums.size()){
    //         ans.push_back(op);
    //         return;
    //     }
    //     //rec case
    //     //with 1
    //     op.push_back(nums[i]);
    //     sub(nums, ans, op, i+1);
    //     //without 1
    //     op.pop_back();
    //     sub(nums, ans, op, i+1);
    // }

//no base case?, visited array needed
    vector<vector<int>> ans{};
    vector<int> op{};
    vector<int> nums;
    vector<int> visited;
    void F(int x){
        //base case
        ans.push_back(op);
        for(int i=x; i<nums.size();i++){
            op.push_back(nums[i]);
            F(i+1);
            op.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& n) {
        nums=n;
        visited.resize(nums.size(), 0);
        F(0);
        return ans;
    }
};