class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();
        if(grid[0][0] == 1 || grid[n-1][m-1] == 1)
            return -1;

        if(n == 1 && m == 1)
            return 1;

        queue<pair<int,int>> q;
        vector<vector<int>> dist(n, vector<int>(m, -1));
        q.push({0, 0});
        dist[0][0] = 1;

        int dRow[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dCol[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        while(!q.empty()) {
            auto [row, col] = q.front();
            q.pop();
            for(int i = 0; i < 8; i++) {

                int nRow = row + dRow[i];
                int nCol = col + dCol[i];

                if(nRow >= 0 && nRow < n &&
                   nCol >= 0 && nCol < m &&
                   grid[nRow][nCol] == 0 &&
                   dist[nRow][nCol] == -1) {

                    dist[nRow][nCol] = dist[row][col] + 1;

                    if(nRow == n-1 && nCol == m-1)
                        return dist[nRow][nCol];

                    q.push({nRow, nCol});
                }
            }
        }
        return -1;
    }
};