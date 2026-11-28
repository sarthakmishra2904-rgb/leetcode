class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0);
        long long mn = LLONG_MAX;
        for (auto& it : items) {
            freq[it[0]]++;
            mn = min(mn, (long long)it[1]);
        }

        vector<int> mult(n + 1, 0);
        for (int f = 1; f <= n; f++) {
            for (int m = f; m <= n; m += f) mult[f] += freq[m];
        }

        vector<long long> keys(n);
        int c = 0;
        for (int i = 0; i < n; i++) {
            int d = mult[items[i][0]] - 1;
            long long p = items[i][1];
            if (d > 0 && p < 2 * mn) {
                keys[c++] = (p << 17) | i;
            }
        }
        sort(keys.begin(), keys.begin() + c);

        long long rem = budget, ans = 0;
        for (int t = 0; t < c; t++) {
            int i = (int)(keys[t] & ((1 << 17) - 1));
            long long p = keys[t] >> 17;
            long long d = mult[items[i][0]] - 1;

            long long take = min(d, rem / p);
            ans += 2 * take;
            rem -= take * p;
            if (take < d) break;
        }

        ans += rem / mn;
        return (int)ans;
    }
};