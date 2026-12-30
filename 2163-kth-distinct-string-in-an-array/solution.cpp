class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> frq;
        for(auto &ch : arr){
            frq[ch]++;
        }
        for(auto &ch : arr){
            if(frq[ch] == 1) k--;
            if(k==0) return ch;
        }
        return "";
    }
};