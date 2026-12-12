class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        int i=0,j=0,k=-1;
        stack<int> st;
        unordered_map<int, int> mp;
        for(int i=0; i<pushed.size();i++){
            mp[pushed[i]]= i;
        }
        for(int i=0; i<popped.size(); i++){
            int pos = mp[popped[i]];
            cout<<pos<<endl;
            if(pos<=k ){
                if(popped[i]==st.top()) st.pop();
                else return false;
            }
            else{
                while(k!=pos){
                    k++;
                    st.push(pushed[k]);
                }
                st.pop();
            }
        }
        return true;
    }
};