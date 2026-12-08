
class Solution {
public:
    int minimumAverageDifference(vector<int>& arr) {
        int n = arr.size();
        long long sum = accumulate(arr.begin(), arr.end(), 0LL);

        long long cs = 0;
        long long mn = LLONG_MAX;
        int in = 0;

        for (int i = 0; i < n; i++) {
            cs += arr[i];

            long long left = cs / (i + 1);
            long long right = (i == n - 1) ? 0 : (sum - cs) / (n - i - 1);

            long long diff = abs(left - right);

            if (diff < mn) {
                mn = diff;
                in = i;
            }
        }

        return in;
    }
};
