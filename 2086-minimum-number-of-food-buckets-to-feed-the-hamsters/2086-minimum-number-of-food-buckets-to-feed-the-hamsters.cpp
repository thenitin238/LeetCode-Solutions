
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H')
                continue;

            // Two hamsters can share one bucket
            if (i + 2 < n &&
                hamsters[i + 1] == '.' &&
                hamsters[i + 2] == 'H') {

                count++;
                i += 2;
            }

            // Place bucket on right
            else if (i + 1 < n && hamsters[i + 1] == '.') {
                count++;
            }

            // Place bucket on left
            else if (i > 0 && hamsters[i - 1] == '.') {
                count++;
            }

            else {
                return -1;
            }
        }

        return count;
    }
};
