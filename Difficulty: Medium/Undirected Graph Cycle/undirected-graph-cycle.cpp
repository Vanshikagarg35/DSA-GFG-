class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int v = adj.size();
        vector<int> visited(v, 0);
        for (int i = 0; i < v; i++) {                      
            if (!visited[i]) {
                if (dfs(-1, adj, v, i, visited))          
                    return 1;
            }
        }
        return 0;
    }

    bool dfs(int parent, vector<vector<int>> &adj, int v, int node, vector<int> &visited) {   // 1. visited bheja
        visited[node] = 1;
        for (int i = 0; i < adj[node].size(); i++) {
            if (parent == adj[node][i]) {
                continue;
            }
            else if (visited[adj[node][i]]) {
                return 1;
            }
            else {
                if (dfs(node, adj, v, adj[node][i], visited)) 
                    return 1;
            }
        }
        return 0;
    }
};