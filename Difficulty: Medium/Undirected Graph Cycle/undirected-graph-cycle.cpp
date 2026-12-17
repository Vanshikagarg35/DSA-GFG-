class Solution {
public:
    bool isCycle(vector<vector<int>>& adj) {
        int v = adj.size();
        queue<int> q;
        set<pair<int,int>> s;
        vector<int> visited(v, 0);
        for(int k=0; k<v; k++){
            if(visited[k]) continue;
            q.push(k);
            visited[k] = 1;
            while(!q.empty()){
                int node = q.front();
                q.pop();
                for(int i=0; i<adj[node].size(); i++){
                    if(!visited[adj[node][i]]){
                        visited[adj[node][i]] = 1;
                        s.insert({min(node, adj[node][i]), max(node, adj[node][i])});
                        q.push(adj[node][i]);
                    }
                    else if(visited[adj[node][i]]){
                        if(s.count({min(node, adj[node][i]), max(node, adj[node][i])}))
                            continue;
                        else{
                            return 1;
                        }
                    }
                }
            }
        }
        return 0;
    }
};