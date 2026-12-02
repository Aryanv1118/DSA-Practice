class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<bool>visited(n,false);
        vector<vector<int>>adj(n);
        for(auto &pair:pairs){
            int u = pair[0];
            int v = pair[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        string ans(n,' ');
        for(int i = 0;i<n;i++){
            if(visited[i]){
                continue;
            }
            queue<int>q;
            vector<int>indices;
            vector<int>chars;
            q.push(i);
            visited[i] = true;
            while(!q.empty()){
                int idx = q.front();
                q.pop();
                indices.push_back(idx);
                chars.push_back(s[idx]);
                for(int k:adj[idx]){
                    if(!visited[k]){
                        visited[k] = true;
                        q.push(k);
                    }
                }
            }
            sort(indices.begin(),indices.end());
            sort(chars.begin(),chars.end());
            for(int i = 0;i<indices.size();i++){
                ans[indices[i]] = chars[i];
            }        
        }
        return ans;
    }
};