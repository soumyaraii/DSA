class Solution {
public:
//trick- if sum of row and column values are same then same diagonal
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        vector<int> v;
        map<int, vector<int>> m;
        for(int i=0; i<nums.size(); i++){
            for(int j=0; j<nums[i].size(); j++){
                m[i+j].push_back(nums[i][j]);
            }
        }
        for(auto d:m){
            for(int i=d.second.size()-1; i>=0;  i--){
                v.push_back(d.second[i]);
            }
        }
        return v;
    }
};