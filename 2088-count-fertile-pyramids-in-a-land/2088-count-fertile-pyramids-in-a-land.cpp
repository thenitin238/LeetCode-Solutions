
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;

        vector<int> prev(n, 0);
        vector<int> curr(n, 0);

        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {

                curr[j] = grid[i][j];

                if (grid[i][j] == 1 &&
                    j > 0 && j < n - 1) {

                    curr[j] = 1 + min({
                        prev[j - 1],
                        prev[j],
                        prev[j + 1]
                    });
                }

                if (curr[j] > 1)
                    ans += curr[j] - 1;
            }

            swap(prev, curr);
        }

        fill(prev.begin(), prev.end(), 0);

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                curr[j] = grid[i][j];

                if (grid[i][j] == 1 &&
                    j > 0 && j < n - 1) {

                    curr[j] = 1 + min({
                        prev[j - 1],
                        prev[j],
                        prev[j + 1]
                    });
                }

                if (curr[j] > 1)
                    ans += curr[j] - 1;
            }

            swap(prev, curr);
        }

        return ans;
    }
};
