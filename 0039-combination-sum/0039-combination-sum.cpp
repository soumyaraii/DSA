class Solution {
public:
    // void sum(vector<vector<int>>& s, vector<int>& candidates, int target, vector<int>& ans, int i){
    //     //base case
    //     if(target==0){
    //         s.push_back(ans);
    //         return;
    //     }
    //     if(target<0 or i==candidates.size()){
    //         return;
    //     }
    //     //rec case- call the function again with target-canditdates
    //     ans.push_back(candidates[i]);
    //     sum(s, candidates, target-candidates[i], ans, i);
        
    //     ans.pop_back();
    //     sum(s, candidates, target, ans, i+1);

    // }
    
    
    
    
    
    
    
    
    //no visited array but backtracking necessary
    vector<int> candidates;
    vector<vector<int>> ans;
    vector<int> combo;
    int target;
    void F(int x, int cs){
        //base case
        if(cs>target or x==candidates.size()){
            return;
        }
        if(cs==target){
            ans.push_back(combo);
            return;
        }

        //rec case
        if(candidates[x]<=target){
            combo.push_back(candidates[x]);
            F(x, cs+candidates[x]);
            combo.pop_back();
        }
        F(x+1, cs); 
    }
    
    vector<vector<int>> combinationSum(vector<int>& c, int t) {
        target=t;
        candidates=c;
        F(0,0);
        return ans;
    }
};