class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int,unordered_map<char,bool>> column;
        unordered_map<int,unordered_map<char,bool>> row;
        unordered_map<int,unordered_map<char,bool>> square;
        for(int i = 0;i<9;i++){
            for(int j = 0;j<9;j++){
                if(board[i][j] == '.') continue;
                if(row[i].find(board[i][j]) != row[i].end()){
                    return false;
                }
                if(column[j].find(board[i][j]) != column[j].end()){
                    return false;
                }
                if(square[(i/3)*3+j/3].find(board[i][j]) != square[(i/3)*3+j/3].end()){
                    return false;
                }
                row[i][board[i][j]] = true;
                column[j][board[i][j]] = true;
                square[(i/3)*3+j/3][board[i][j]] = true;

            }
        }
        return true;
    }
};
