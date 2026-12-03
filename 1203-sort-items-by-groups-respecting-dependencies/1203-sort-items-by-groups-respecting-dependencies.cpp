class Solution {
public:
    vector<int> topo(int V, vector<vector<int>>& adj) {
        vector<int> degree(V, 0);
        for (int u = 0; u < V; u++) {
            for (int v : adj[u]) {
                degree[v]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < V; i++) {
            if (degree[i] == 0) {
                q.push(i);
            }
        }
        vector<int> result;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            result.push_back(u);

            for (int v : adj[u]) {
                degree[v]--;
                if (degree[v] == 0) {
                    q.push(v);
                }
            }
        }
        return result.size() == V ? result : vector<int>{};
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(groupId);
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }
        vector<int> itemOrder = topo(n, itemGraph);
        vector<int> groupOrder = topo(groupId, groupGraph);

        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }
        vector<vector<int>> orderedGroups(groupId);
        for (int item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }
        vector<int> ans;
        ans.reserve(n);
        for (int g : groupOrder) {
            for (int item : orderedGroups[g]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};