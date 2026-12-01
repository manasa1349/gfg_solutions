class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int n=adj.size();
        vector<bool>vis(n,false);
        for(int st=0;st<n;st++){
            if(vis[st]) continue;
            queue<pair<int,int>>q;
            q.push({st,-1});
            vis[st]=true;
            while(!q.empty()){
                int node=q.front().first;
                int par=q.front().second;
                q.pop();
                for(auto i:adj[node]){
                    if(!vis[i]){
                        vis[i]=true;
                        q.push({i,node});
                    }else if(vis[i] && i!=par){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};