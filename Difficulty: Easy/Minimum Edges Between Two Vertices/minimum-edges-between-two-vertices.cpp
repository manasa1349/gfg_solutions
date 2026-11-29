class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // code here
        queue<int>q;
        int cnt=0;
        q.push(u);
        int n=adj.size();
        vector<bool>vis(n,false);
        while(!q.empty()){
            int sz=q.size();
            while(sz--){
                int node=q.front();
                if(node==v) return cnt;
                q.pop();
                vis[node]=true;
                for(auto i:adj[node]){
                    if(!vis[i]){
                        q.push(i);
                    }
                }
            }
            cnt++;
        }
        return -1;
    }
};