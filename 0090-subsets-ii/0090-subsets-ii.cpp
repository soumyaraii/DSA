class Solution {
public:
    // void fun(vector<vector<int>>& ans, vector<int>& op,
    //          vector<int>& nums, int i) {

    //     ans.push_back(op);

    //     for(int j = i; j < nums.size(); j++) {

    //         if(j>i && nums[j] == nums[j-1])
    //             continue;

    //         op.push_back(nums[j]);
    //         fun(ans, op, nums, j + 1);
    //         op.pop_back();
    //     }
    // }

//order doesnt matter, repetition not allowed
//we need to move along nums
//since duplicates are present we need to keep visited
vector<vector<int>> ans{};
vector<int> op{};
// vector<int> visited;
vector<int> nums;
    void F(int x){
        int present=0;
        for(int k=0; k<ans.size(); k++){
            if(ans[k]==op){                    present=1;
                break;
            }
        }
        if(present==0){
            ans.push_back(op);
        }
    
        for(int i=x; i<nums.size(); i++){
            // cout<<"works"<<" ";
            op.push_back(nums[i]);
            F(i+1);
            op.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& n) {
        nums=n;
        sort(nums.begin(), nums.end());
        // visited.resize(nums.size(), 0);
        F(0);
        return ans;
    }
};