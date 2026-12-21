class Solution {
    private:
    bool dfs(int course, vector<int>& state, vector<vector<int>>& adj, vector<int>& order) {
        if (state[course] == 1) {
            return false;
        }
         if (state[course] == 2) {
            return true;
        }
        state[course] = 1;
        for (int nextCourse : adj[course]) {
            if (!dfs(nextCourse, state, adj, order)) {
                return false;
            }
        }
        state[course] = 2;
        order.push_back(course);
        return true;
    }
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
         vector<vector<int>> adj(numCourses);
         for (auto& pairValue : prerequisites) {
            int course = pairValue[0];
            int prerequisite = pairValue[1];
            adj[prerequisite].push_back(course);
        }
        vector<int> state(numCourses, 0);
        vector<int> order;
         for (int course = 0; course < numCourses; course++) {
            if (state[course] == 0) {
                if (!dfs(course, state, adj, order)) {
                    return {};
                }
            }
        }
         reverse(order.begin(), order.end());
        return order; 
    }
};