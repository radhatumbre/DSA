class Solution {
public:
    string removeDuplicateLetters(string s) {
        stack<char> st;
        unordered_map<char,int> lastseen;
        vector<bool> seen(26,0);

        for(int i=0; i<s.length(); i++){
            char c = s[i];
            cout<<c<<endl;
            lastseen[c] = i;
        }

        for(int i=0; i<s.length(); i++){
            char c = s[i];
            if(seen[c-'a'])  continue;
            while(!st.empty() && st.top()>c && lastseen[st.top()] >i){
                seen[st.top()-'a'] = false;
                st.pop();
            }
            st.push(c);
            seen[c-'a']=true;
        }
        string ans = "";
        while(!st.empty()){
            ans = st.top() + ans;
            st.pop();
        }
        return ans;
    }
};