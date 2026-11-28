class Solution {
  public:
    bool dfs(vector<vector<int>>&adj,int n,int v,vector<bool>&vis){
        if(n==v) return true;
        vis[n]=true;
        for(auto it:adj[n]){
            if(!vis[it]){
                if(dfs(adj,it,v,vis)) return true;
            }
        }
        return false;
    }
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
        // code here
        int n=adj.size();
        vector<bool>vis(n,false);
        return dfs(adj,u,v,vis);
    }
};