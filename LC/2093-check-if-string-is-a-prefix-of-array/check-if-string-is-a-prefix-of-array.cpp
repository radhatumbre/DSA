class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string x="";
        for(string w:words)
        {
            x += w;
            if(x==s)
            {
                return 1;
            }
        }
        return 0;
    }
};