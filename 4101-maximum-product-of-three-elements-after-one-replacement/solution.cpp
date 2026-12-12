class Solution {
public:
    long long maxProduct(vector<int>& a) {
        long long mx1 = 0;
        long long mx2 = 0;
        for(int in : a){
            long long i = abs(in);
        if(mx1<i){
            mx2 = mx1;
            mx1 = i;
        }
        else if(mx2<i){
            mx2 = i;
        }
    }
    return mx1*mx2*100000LL;
    }
};