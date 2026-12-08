class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>pref(n+1,0);
        vector<long long>suff(n+1,0);
        for(int i = 0;i<n;i++){
            pref[i+1] = pref[i]+nums[i];
        }
        for(int i = n;i>0;i--){
            suff[i-1] = suff[i]+nums[i-1];
        }
        long long reldiff = INT_MAX;
        int ans = INT_MAX;
        long long diff;
        for(int i = 0;i<n;i++){
            diff = abs((pref[i+1]/(i+1))-(suff[i+1]/(max(n-i-1,1))));
            if(diff<reldiff){
                ans = i;
                reldiff= diff;
            }
            else if(diff == reldiff){
                ans = min(ans,i);
            }
        }
        return ans;
    }
};