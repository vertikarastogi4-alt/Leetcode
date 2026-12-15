class Solution {
    private:
    void markSafe(int row, int col, vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        if (row < 0 || col < 0 || row >= rows || col >= cols || board[row][col] != 'O') {
            return;
        }
         board[row][col] = '#';
         markSafe(row - 1, col, board);
         markSafe(row + 1, col, board);
         markSafe(row, col - 1, board);
         markSafe(row, col + 1, board);
    }
public:
    void solve(vector<vector<char>>& board) {
      int rows = board.size();
        int cols = board[0].size();
         for (int row = 0; row < rows; row++) {
            markSafe(row, 0, board);
            markSafe(row, cols - 1, board);
        }
         for (int col = 0; col < cols; col++) {
            markSafe(0, col, board);
            markSafe(rows - 1, col, board);
        }
         for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (board[row][col] == 'O') {
                    board[row][col] = 'X';
                }
                 else if (board[row][col] == '#') {
                    board[row][col] = 'O';
                }
            }
        }   
    }
};