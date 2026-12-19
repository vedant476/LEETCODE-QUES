class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string x="";
        for(int i=0;i<words.size();i++)
        {
            x+=words[i];
            if(x==s)
            {
                return 1;
            }
        }
        return 0;
    }
};