class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=0;
        for(string w: words){
            for(int i=0; i<w.length(); i++){
                if(k>=s.length())   return false;
                if(w[i]!=s[k])  return false;
                k++;
            }
            if( k>=s.length())  return true;
        }
        return k>=s.length() ?  true: false;
    }
};