class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<int>> row_set;
        unordered_map<int, unordered_set<int>> col_set;
        map<pair<int, int>, unordered_set<int>> box_set;

        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[i].size(); j++){
                if(board[i][j] == '.'){
                    continue;
                }
                int val = board[i][j] - '0';
                pair<int, int> box_idx(floor(i / 3), floor(j / 3));

                if(row_set[i].count(val) || col_set[j].count(val) || box_set[box_idx].count(val)){
                    return false;
                }

                row_set[i].insert(val);
                col_set[j].insert(val);
                box_set[box_idx].insert(val);

            }
        }

        return true;
    }
};