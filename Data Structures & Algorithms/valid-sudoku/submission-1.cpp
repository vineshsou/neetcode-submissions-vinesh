class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int , set<int>> vert;
        unordered_map<int , set<int>> hori;
        unordered_map<int , set<int>> squar;
        for(int i = 0;  i < 9; i++){
            for(int j = 0;j < 9;j++){
                if(hori[j].contains(board[i][j]) && isdigit(board[i][j])){
                    return false;
                }
                hori[j].insert(board[i][j]);
            }
        }
        for(int i = 0;  i < 9; i++){
            for(int j = 0;j < 9;j++){
                if(vert[j].contains(board[j][i]) && isdigit(board[j][i])){
                    return false;
                }
                vert[j].insert(board[j][i]);
            }
        }
        for(int i = 0;  i < 9; i++){
            for(int j = 0;j < 9;j++){
                if(squar[(i/3)*3 + j/3].contains(board[i][j]) && isdigit(board[i][j])){
                    return false;
                }
                squar[(i/3)*3 + j/3].insert(board[i][j]);
            }
        }
        return true;
        
    }
};
