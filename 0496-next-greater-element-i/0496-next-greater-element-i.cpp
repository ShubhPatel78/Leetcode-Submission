class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>st;
        vector<int>g(nums2.size());
        for(int i=nums2.size()-1;i>=0;i--){
            while(st.size()>0 && nums2[i]>=st.top()){
                    st.pop();
            }
            if(st.empty()){
                g[i]=-1;
            }
            else{
                g[i]=st.top();
            }
            st.push(nums2[i]);
        }
        vector<int>ans(nums1.size(),-1);
        for(int i=0;i<nums1.size();i++){
            int piv=nums1[i];
            int t=-1;
            for(int j=0;j<nums2.size();j++){
                 if(nums2[j]==piv){
                    t=j;
                    break;
                 }
            }
            ans[i]=g[t];
        }
        return ans;
    }
};