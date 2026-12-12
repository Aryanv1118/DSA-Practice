class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long op1 = 1LL*nums[n-1]*nums[n-2];
        long long op2 = 1ll*nums[0]*nums[1];
        long long op3 = 1LL*nums[0]*nums[n-1];
        return max({abs(op1)*1e5,abs(op2)*1e5,abs(op3)*1e5});
    }
};