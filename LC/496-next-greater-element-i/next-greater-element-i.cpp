class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> greater(10001,-1);
        stack<int> st;
        for(int i=nums2.size()-1; i>=0; i--){
            int num = nums2[i];
            while(!st.empty() && st.top()<=num) st.pop();
            if(!st.empty()) greater[num]= st.top();
            st.push(num);
        }

        vector<int> ans(nums1.size());
        for(int i=0; i<nums1.size(); i++){
            ans[i] = greater[nums1[i]];
        }
        return ans;
    }
};