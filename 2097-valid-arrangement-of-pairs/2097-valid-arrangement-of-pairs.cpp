class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>out,in;
        for(auto &pair:pairs){
            out[pair[0]]++;
            in[pair[1]]++;
            adj[pair[0]].push_back(pair[1]);
        }
        int start = pairs[0][0];
        for(auto[node,o]:out){
            if(o-in[node] == 1){
                start = node;
            }
        }
        vector<int>path;
        auto dfs = [&](auto &self,int u)->void{
            auto& neigh = adj[u];
            while(!neigh.empty()){
                int v = neigh.back();
                neigh.pop_back();
                self(self,v);
            }
            path.push_back(u);
        };
        dfs(dfs,start);
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        ans.reserve(pairs.size());
        for(int i = 0;i+1<path.size();i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};