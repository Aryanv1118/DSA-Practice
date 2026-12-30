class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>idx;
        int n = arr.size();
        vector<bool>dist(n,true);
        for(int i = 0;i<n;i++){
            if(idx.count(arr[i])){
                dist[i] = false;
                dist[idx[arr[i]]] = false;
            }
            else{
                idx[arr[i]] = i;
            }
        }
        for(int i = 0;i<n;i++){
            if(!dist[i])continue;
            k--;
            if(k == 0)
                return arr[i];
        }
        return "";
    }
};