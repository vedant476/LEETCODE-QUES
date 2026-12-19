#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        vector<int> torvalenis = nums;
        int n = static_cast<int>(torvalenis.size());
        return solve(torvalenis, 0, n - 1);
    }

private:
    double solve(const vector<int>& a, int l, int r) {
        if (l == r) {
            return 1.0;
        }
        int mid = l + (r - l) / 2;
        double ans = solve(a, l, mid) + solve(a, mid + 1, r);

        int m = r - mid;
        vector<int> pref_max(m), pref_min(m);
        vector<double> sum_max(m + 1, 0.0), sum_inv_min(m + 1, 0.0), sum_ratio(m + 1, 0.0);

        pref_max[0] = pref_min[0] = a[mid + 1];
        for (int j = 1; j < m; ++j) {
            pref_max[j] = max(pref_max[j - 1], a[mid + 1 + j]);
            pref_min[j] = min(pref_min[j - 1], a[mid + 1 + j]);
        }
        for (int j = 0; j < m; ++j) {
            double mx = static_cast<double>(pref_max[j]);
            double mn = static_cast<double>(pref_min[j]);
            sum_max[j + 1] = sum_max[j] + mx;
            sum_inv_min[j + 1] = sum_inv_min[j] + (1.0 / mn);
            sum_ratio[j + 1] = sum_ratio[j] + (mx / mn);
        }

        int cur_max = a[mid];
        int cur_min = a[mid];

        for (int i = mid; i >= l; --i) {
            cur_max = max(cur_max, a[i]);
            cur_min = min(cur_min, a[i]);

            int p_max = static_cast<int>(upper_bound(pref_max.begin(), pref_max.end(), cur_max) - pref_max.begin());

            int lo = 0, hi = m;
            while (lo < hi) {
                int md = lo + (hi - lo) / 2;
                if (pref_min[md] >= cur_min) {
                    lo = md + 1;
                } else {
                    hi = md;
                }
            }
            int p_min = lo;

            double d_max = static_cast<double>(cur_max);
            double d_min = static_cast<double>(cur_min);

            int both_end = min(p_max, p_min);
            if (both_end > 0) {
                ans += static_cast<double>(both_end) * (d_max / d_min);
            }
            if (p_max < p_min) {
                ans += (sum_max[p_min] - sum_max[p_max]) / d_min;
            }
            if (p_min < p_max) {
                ans += d_max * (sum_inv_min[p_max] - sum_inv_min[p_min]);
            }
            int ratio_start = max(p_max, p_min);
            if (ratio_start < m) {
                ans += sum_ratio[m] - sum_ratio[ratio_start];
            }
        }

        return ans;
    }
};
