class Solution {
public:
    // void sum(vector<vector<int>>& s,vector<int>& ans,vector<int> candidates, int target, int i){
    //     //base case
    //     if(target==0){
    //         s.push_back(ans);
    //         return;
    //     }
    //     if(target<0){
    //         return;
    //     }

    //     //rec case
    //     for(int j= i; j<candidates.size();j++){
    //         if(j>i and candidates[j]==candidates[j-1]){
    //             continue;
    //         }
    //         ans.push_back(candidates[j]);
    //         sum(s, ans, candidates, target-candidates[j], j+1);
    //         ans.pop_back();
    //     }

    // }

    //backtracking + visited array
    vector<vector<int>> ans;
    vector<int> combo;
    vector<int> candidates;
    // visited denoted by 1
    int target;

    void f(int x, int cs, vector<int>& visited){
        if(cs==target){
            ans.push_back(combo);
            return;
        }

        if(x==candidates.size() or cs>target){
            return;
        }

        visited[x]=1;
        if(candidates[x]<=target){
            combo.push_back(candidates[x]);
            f(x+1,cs+candidates[x], visited);
            combo.pop_back();
        }
        visited[x]=0;

        //this is necessary in case of [1,1,6] and target 7 then [1,6] would repeat eventhough it is the same array
        int next=x+1;
        while(next<candidates.size() and candidates[next]==candidates[x]){
            next++;
        }
        f(next,cs, visited);
    }

    vector<vector<int>> combinationSum2(vector<int>& c, int t) {
        candidates=c;
        sort(candidates.begin(), candidates.end());
        target=t;
        vector<int> visited(c.size(),0);
        f(0,0, visited);
        return ans;
    }
};