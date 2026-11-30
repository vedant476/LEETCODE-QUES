class Solution {
public:
    int findPoisonedDuration(vector<int>& t, int d) {
        int ans = 0;
        int n = t.size();
        if(n == 0 ) return 0;

        for( int i ; i< n-1;i++){
            int df = t[i+1]-t[i];
            ans += min(df,d);
        }
        return ans+=d;
    }
};