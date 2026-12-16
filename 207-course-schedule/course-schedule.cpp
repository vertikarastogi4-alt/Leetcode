class Solution {
private:
    bool dfs(int node, vector<int>& visited, vector<vector<int>>& adj) {
        visited[node] = 1;

        for (int neighbor : adj[node]) {
            if (visited[neighbor] == 0) {
                if (dfs(neighbor, visited, adj)) {
                    return true;
                }
            }
            else if (visited[neighbor] == 1) {
                return true;
            }
        }
        visited[node] = 2;
        return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        for (auto& p : prerequisites) {
            adj[p[1]].push_back(p[0]);
        }
        vector<int> visited(numCourses, 0);
        for (int node = 0; node < numCourses; node++) {
            if (visited[node] == 0) {
                if (dfs(node, visited, adj)) {
                    return false;
                }
            }
        }
        return true;
    }
};
