class DSU{
vector<int>parent,rank;
public:
    DSU(int n):parent(n),rank(n,0){
        iota(parent.begin(),parent.end(),0);
    }
    int find(int x){
        if(parent[x]!=x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }
    void unite(int x,int y){
        int rx = find(x);
        int ry = find(y);
        if(rank[rx]<rank[ry])swap(rx,ry);
        parent[ry] = rx;
        if(rank[rx] == rank[ry])rank[rx]++;
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool>ans;
        ans.reserve(requests.size());
        for(auto req:requests){
            int rootU = dsu.find(req[0]);
            int rootV = dsu.find(req[1]);
            if(rootU == rootV){
                ans.push_back(true);
                continue;
            }
            bool valid = true;
            for(auto res:restrictions){
                int rootX = dsu.find(res[0]);
                int rootY = dsu.find(res[1]);
                if((rootX == rootU && rootY == rootV) || (rootX == rootV && rootY == rootU)){
                    valid = false;
                    break;
                }
            }
            if(valid){
                dsu.unite(rootU,rootV);
            }
            ans.push_back(valid);
        }
        return ans;
    }
};