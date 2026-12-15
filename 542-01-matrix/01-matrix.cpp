class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();

        queue<pair<int, int>> q;
        vector<vector<int>> dist(rows, vector<int>(cols, -1));
        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (mat[row][col] == 0) {
                    dist[row][col] = 0;
                    q.push({row, col});
                }
            }
        }
        vector<int> dRow = {-1, 1, 0, 0};
        vector<int> dCol = {0, 0, -1, 1};
        while (!q.empty()) {
            auto [row, col] = q.front();
            q.pop();

            for (int dir = 0; dir < 4; dir++) {
                int nextRow = row + dRow[dir];
                int nextCol = col + dCol[dir];

                if (nextRow >= 0 && nextCol >= 0 &&
                    nextRow < rows && nextCol < cols &&
                    dist[nextRow][nextCol] == -1) {
                    dist[nextRow][nextCol] = dist[row][col] + 1;
                    q.push({nextRow, nextCol});
                }
            }
        }
        return dist;
    }
};
