class Solution {
public:
    typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long m = 0;
        ll case1=1LL*nums[0]*nums[1],case2=1LL*nums[0]*nums[n-1],case3=1LL*nums[n-1]*nums[n-2];

        m = max(abs(case1), max(abs(case2),abs(case3)));

        return m*100000LL;
    }
};