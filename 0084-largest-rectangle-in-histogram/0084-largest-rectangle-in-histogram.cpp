class Solution {
public:
    vector<int>f(vector<int>&v){
        int n=v.size();
        stack<int>st;
        vector<int>ans(n,n);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && v[i]<=v[st.top()]){
                 st.pop();
            }
            if(st.empty()){
                ans[i]=n;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int>r(vector<int>&v){
        int n=v.size();
        stack<int>st;
        vector<int>ans(n,-1);
        for(int i=0;i<=n-1;i++){
            while(!st.empty() && v[i]<=v[st.top()]){
                 st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    int largestRectangleArea(vector<int>& heights) {
        vector<int>next=f(heights);
        vector<int>prev=r(heights);
        int ans=0;
        for(int i=0;i<heights.size();i++){
            int temp=heights[i]*(next[i]-prev[i]-1);
            ans=max(ans,temp);
        }
        return ans;
    }
};