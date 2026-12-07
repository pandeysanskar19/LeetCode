class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    buckets++;
                    hamsters[i + 1] = 'B';
                    i += 2; // hamsters[i + 2] (if 'H') is already fed by bucket at i + 1
                } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    buckets++;
                    hamsters[i - 1] = 'B';
                } else {
                    return -1;
                }
            }
        }

        return buckets;
    }
};