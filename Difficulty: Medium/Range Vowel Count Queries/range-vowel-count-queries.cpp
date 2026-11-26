class Solution {
  public:
    bool isVowel(char ch){
        return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u';
    }
    vector<int> countVowels(string &s, vector<vector<int>> &queries) {
        // code here
        int n=s.size();
        vector<int>pre(n),res;
        for(int i=0;i<n;i++){
            if(isVowel(s[i])){
                pre[i]+=1;
            }
        }
        for(int i=1;i<n;i++){
            pre[i]+=pre[i-1];
        }
        for(auto i:queries){
            int l=i[0],r=i[1];
            res.push_back(pre[r]-pre[l-1]);
        }
        return res;
    }
};