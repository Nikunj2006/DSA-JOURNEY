
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        // Build directed graph
        for (auto& p : pairs) {
            int u = p[0], v = p[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto& [node, degree] : outdegree) {
            if (degree - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        // Hierholzer's algorithm (iterative)
        vector<int> st = {start};
        vector<int> path;

        while (!st.empty()) {
            int u = st.back();

            if (adj[u].empty()) {
                path.push_back(u);
                st.pop_back();
            } 
            else {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push_back(v);
            }
        }

        reverse(path.begin(), path.end());

        // Construct answer
        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};
