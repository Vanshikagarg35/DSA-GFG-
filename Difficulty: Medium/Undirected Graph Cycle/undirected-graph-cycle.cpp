class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int s = adj.size();
        vector<int> visited(s, 0);
        set<pair<int,int>> rastamark;                       // badla: list ki jagah set
        for (int i = 0; i < s; i++) {
            if (!visited[i] && dfs(rastamark, i, adj, visited))
                return 1;
        }
        return 0;
    }

    bool dfs(set<pair<int,int>> &rastamark, int node, vector<vector<int>> &adj, vector<int> &visited) {
        visited[node] = 1;
        for (int j = 0; j < adj[node].size(); j++) {
            int nb = adj[node][j];
            pair<int,int> sadak = {min(node, nb), max(node, nb)};   // naya: sadak ka ek hi naam

            if (!visited[nb]) {
                rastamark.insert(sadak);
                if (dfs(rastamark, nb, adj, visited)) return 1;
            }
            else {
                if (rastamark.count(sadak)) continue;   // badla: loop ki jagah seedha check
                return 1;
            }
        }
        return 0;
    }
};