class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        
        
        // validate rows
        for (vector<char>& row : board) {
            unordered_set<char> nums;
            for (char & num : row) {
                if (num == '.')
                    continue;
                auto res = nums.insert(num);
                if (!res.second)
                    return false;
            }
        }

        // validate cols
        for (int i = 0; i < board.size(); i++) {
            unordered_set<char> nums;
            for (int j = 0; j < board.size(); j++) {
                if (board[j][i] == '.')
                    continue;
                auto res = nums.insert (board[j][i]);
                if (!res.second)
                    return false;
            }
        }

        // validate boxes

        for (int box = 0; box < 9; box++) {
            unordered_set<char> nums;
            for (int i = 0; i < 9; i++) {
                
                int r = i / 3;
                int c = i % 3;
                char val = board[r + ((box / 3) * 3)][c + (3 * (box % 3))];
                if (val== '.')
                    continue;
                auto res = nums.insert (val);
                if (!res.second)
                    return false;
            }
        }

        return true;
    }
};
