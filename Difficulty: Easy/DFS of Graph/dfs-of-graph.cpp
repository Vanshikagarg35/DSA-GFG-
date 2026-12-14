class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        int V = adj.size();                
        vector<int> visited(V, 0);
        int node = 0;                       
        vector<int> ans;
        dfsreal(node, visited, adj, ans);
        return ans;
    }

    void dfsreal(int node, vector<int> &visited, vector<vector<int>> &adj, vector<int> &ans) {   // 4. & hataya
        visited[node] = 1;
        ans.push_back(node);
        for (int i = 0; i < adj[node].size(); i++) {
            if (!visited[adj[node][i]]) {
                int next = adj[node][i];  
                dfsreal(next, visited, adj, ans);
            }
        }
    }
};