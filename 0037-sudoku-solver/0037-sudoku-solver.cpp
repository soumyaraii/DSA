class Solution {
public:
//row, col, square 
//backtracking required
vector<vector<char>> board;
vector<int> visited;
int n=9;     
    bool check(int x, int y, char c){
        //row
        for(int j=0; j<9; j++){
            if(board[x][j]==c){
                return false;
            }
        }

        // Check column
        for(int i=0; i<9; i++){
            if(board[i][y]==c){
                return false;
            }
        }
        
        int startRow=(x/3)*3;
        int startCol=(y/3)*3;
        for(int i=startRow; i<startRow+3; i++){
            for(int j=startCol; j<startCol+3; j++){
                if(board[i][j]==c){
                    return false;
                }
            }
        }
        return true;
    }               
    bool F(int x, int y){
        //we dont need to separate paths we fill the ans from left to right, then next row then left to right, not in steps like n queen
        if(x==9){
            return true;
        }
        if(y==9){
            return F(x+1,0);
        }
        if(board[x][y]!='.'){
            return F(x,y+1);
        }

        //rec case
        for(char i='1'; i<='9'; i++){
            if(check(x,y,i)){
                board[x][y]=i;
                if(F(x,y+1)){
                    return true;
                }
                //backtrack
                board[x][y]='.';
            }
        }

        return false;
    }
    void solveSudoku(vector<vector<char>>& b) {
        board=b;
        visited.resize(10,0);
        F(0,0);
        b=board;
    }
};