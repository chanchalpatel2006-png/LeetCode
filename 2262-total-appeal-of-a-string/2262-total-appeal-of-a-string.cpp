class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        vector<int> last(26, -1);

        for (int i = 0; i < s.size(); i++) {
            ans += (i - last[s[i] - 'a']) * (s.size() - i);
            last[s[i] - 'a'] = i;
        }

        return ans;
    }
};