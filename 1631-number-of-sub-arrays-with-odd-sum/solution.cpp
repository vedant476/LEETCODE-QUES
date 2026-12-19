class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        long long ans = 0, MOD = 1e9+7, odd = 0, count = 0;

        for (int i = 0; i < arr.size(); i++) {
            odd = odd ^ (arr[i] % 2);

            if (odd) {
                ans = (ans + i - count + 1) % MOD;
                count++;
            } else {
                ans = (ans + count) % MOD;
            }
        }

        return ans;
    }
};