class Solution {
public:
//repetition not allowed, we can go back -> visited array
vector<vector<int>> ans;
vector<int> op;
vector<int> nums;
vector<int> visited;
int s;
    void F(int x, int count){
        int present=0;
        for(int k=0; k<ans.size(); k++){
            if(ans[k]==op){
                present=1;
                break;
            }
        }
        if(present==0 and count==s){
            ans.push_back(op);
        }

        for(int i=0; i<s; i++){
            if(visited[i]==0){
                visited[i]=1;
                op.push_back(nums[i]);
                F(i+1, count+1);
                op.pop_back();
                visited[i]=0;
            }
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& n) {
        nums=n;
        s=nums.size();
        visited.resize(nums.size(),0);
        F(0,0);
        return ans;
    }
};