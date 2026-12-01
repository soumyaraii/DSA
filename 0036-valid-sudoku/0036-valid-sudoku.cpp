class Solution {
public:
//check row, col, box
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            vector<int> visited(10, 0);

            for(int j = 0; j < 9; j++){
                if(board[i][j] == '.') continue;

                int num = board[i][j] - '0';

                if(visited[num]) return false;

                visited[num] = 1;
            }
        }

        for(int j = 0; j < 9; j++){
            vector<int> visited(10, 0);

            for(int i = 0; i < 9; i++){
                if(board[i][j] == '.') continue;

                int num = board[i][j] - '0';

                if(visited[num]) return false;

                visited[num] = 1;
            }
        }

        for(int r = 0; r < 9; r += 3){
            for(int c = 0; c < 9; c += 3){

                vector<int> visited(10, 0);

                for(int i = r; i < r+3; i++){
                    for(int j = c; j < c+3; j++){

                        if(board[i][j] == '.') continue;

                        int num = board[i][j] - '0';

                        if(visited[num]) return false;

                        visited[num] = 1;
                    }
                }
            }
        }

        return true;
    }
};