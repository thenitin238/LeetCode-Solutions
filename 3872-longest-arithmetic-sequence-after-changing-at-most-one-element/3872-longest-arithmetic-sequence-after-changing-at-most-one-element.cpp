
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        // Arithmetic subarray ending at i
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {

                left[i] = left[i - 1] + 1;
            }
        }

        // Arithmetic subarray starting at i
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {

                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 3;

        // Replace first or last element
        ans = max(ans, right[1] + 1);
        ans = max(ans, left[n - 2] + 1);

        for (int i = 1; i < n - 1; i++) {

            // Extend either side
            ans = max(ans, left[i - 1] + 1);
            ans = max(ans, right[i + 1] + 1);

            int diff = nums[i + 1] - nums[i - 1];

            // Replacement must be an integer
            if (diff % 2 != 0)
                continue;

            int d = diff / 2;

            int l = 1, r = 1;

            // Check left common difference
            if (i >= 2 &&
                nums[i - 1] - nums[i - 2] == d) {

                l = left[i - 1];
            }

            // Check right common difference
            if (i + 2 < n &&
                nums[i + 2] - nums[i + 1] == d) {

                r = right[i + 1];
            }

            ans = max(ans, l + 1 + r);
        }

        return ans;
    }
};
