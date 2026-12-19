class Solution {
public:
    vector<int> grayCode(int n) {
        if(n == 1 ) return {0,1};
        vector<int> v;
        for(int i = 0;i<(1<<n);i++){
            v.push_back(i^(i>>1));
        }
        return v;
    }
};