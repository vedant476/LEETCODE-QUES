class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int o =0;
       int t =0;
       for( const int i : nums ){
        o ^= (i & ~t);
        t ^= (i & ~o);
       }
       
       return o;
    }
};