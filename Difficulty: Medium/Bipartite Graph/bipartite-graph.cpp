class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        vector<int>color(n,-1);
        for(int st=0;st<n;st++){
            if(color[st]!=-1) continue;
            queue<pair<int,int>>q;
            q.push({st,0});
            color[st]=0;
            while(!q.empty()){
                int node=q.front().first;
                int col=q.front().second;
                q.pop();
                for(auto i:adj[node]){
                    if(color[i]==-1){
                        q.push({i,!col});
                        color[i]=!col;
                    }else if(color[i]==col){
                        return false;
                    }
                }
            }
        }
        return true;
    }
};