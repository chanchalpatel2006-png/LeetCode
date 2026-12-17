
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 2), R(n, 2);

        // Longest arithmetic subarray ending at i
        L[0] = 1;

        for (int i = 1; i < n; i++) {
            if (i >= 2 &&
                nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        R[n - 1] = 1;

        for (int i = n - 2; i >= 0; i--) {
            if (i + 2 < n &&
                nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        // Without changing an element, extend from either end
        int ans = max(L[n - 2], R[1]) + 1;

        // Try changing every middle element
        for (int i = 1; i < n - 1; i++) {

            // Extend from left or right
            int best = max(L[i - 1], R[i + 1]) + 1;

            // Try connecting both sides
            int diff = nums[i + 1] - nums[i - 1];

            if (diff % 2 == 0) {
                diff /= 2;

                int left = 1, right = 1;

                if (i > 1 &&
                    nums[i - 1] - nums[i - 2] == diff) {
                    left = L[i - 1];
                }

                if (i + 2 < n &&
                    nums[i + 2] - nums[i + 1] == diff) {
                    right = R[i + 1];
                }

                best = max(best, left + right + 1);
            }

            ans = max(ans, best);
        }

        return ans;
    }
};
