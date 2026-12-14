class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> row(9);
        vector<unordered_set<char>> col(9);
        vector<unordered_set<char>> box(9);
    
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == '.') continue;
                int k = (i/3) * 3 + (j / 3);
                char c = board[i][j];
                if (row[i].count(c) || col[j].count(c) || box[k].count(c)) {
                    return false;
                }
                row[i].insert(c);
                col[j].insert(c);
                box[k].insert(c);
            }
        }
        return true;
    }
};