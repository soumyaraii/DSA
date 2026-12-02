class Solution {
public:
//use backtracking
vector<string> grid;
vector<vector<string>> ans;
//0 for empty
//f(x): we can place queen at x
//first check then place, while checking we need to check all prior queens not just the one immediately above
    bool check(int x, int y, int n){
        //up
        for(int i=x-1; i>=0; i--){
            if(grid[i][y]=='Q'){
                return false;
            }
        }
        // Upper left
        for(int i=x-1, j=y-1; i>=0 && j>=0; i--, j--){
            if(grid[i][j]=='Q'){
                return false;
            }
        }

        // Upper right
        for(int i=x-1, j=y+1; i>=0 && j<n; i--, j++){
            if(grid[i][j]=='Q'){
                return false;
            }
        }
        return true;
    }
    void f(int x, int n){
        //base case
        if(x==n){
            ans.push_back(grid);
            return;
        }
        //rec case
        for(int y=0; y<n; y++){
            if(check(x,y,n)){
                grid[x][y]='Q';
                f(x+1,n);
                grid[x][y]='.';
            }
            else{
                grid[x][y]='.';
            }
        }
        
    }
    vector<vector<string>> solveNQueens(int n) {
        grid.resize(n, string(n,'.'));
        f(0,n);
        return ans;
    }
};