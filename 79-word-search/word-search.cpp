
class Solution {
public:

    bool dfs(vector<vector<char>>& board, string& word,
             int i, int j, int index) {

        // All characters matched
        if (index == word.size()) {
            return true;
        }

        // Check boundaries and character
        if (i < 0 || j < 0 ||
            i >= board.size() || j >= board[0].size() ||
            board[i][j] != word[index]) {
            return false;
        }

        // Store current character
        char ch = board[i][j];

        // Mark cell as visited
        board[i][j] = '#';

        // Search in 4 directions
        bool found =
            dfs(board, word, i + 1, j, index + 1) ||
            dfs(board, word, i - 1, j, index + 1) ||
            dfs(board, word, i, j + 1, index + 1) ||
            dfs(board, word, i, j - 1, index + 1);

        // Backtracking: restore character
        board[i][j] = ch;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int m = board.size();
        int n = board[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (board[i][j] == word[0]) {

                    if (dfs(board, word, i, j, 0)) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};
