class Solution {
public:
    bool solve(int node,int n,int m,vector<vector<int>>&adj,vector<int>&color) {
        if(node==n)return true;
        for(int c=1;c<=m;++c) {
            bool ok=true;
            for(int v:adj[node]) {
                if(color[v]==c) {
                    ok=false;
                    break;
                }
            }
            if(ok) {
                color[node]=c;
                if(solve(node+1,n,m,adj,color))return true;
                color[node]=0;
            }
        }
        return false;
    }

    bool graphColoring(vector<vector<int>>&adj,int m) {
        int n=adj.size();
        vector<int>color(n,0);
        return solve(0,n,m,adj,color);
    }
};