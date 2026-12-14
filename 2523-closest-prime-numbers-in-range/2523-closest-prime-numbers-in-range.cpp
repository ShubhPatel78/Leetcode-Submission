class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        vector<int>v(1000001,1);
        v[1]=0;
        for(int i=2;i*i<=1000000;i++){
            if(v[i]){
                for(int j=2*i;j<=1000000;j=j+i){
                    v[j]=0;
                }
            }
        }
        vector<int>temp;
        for(int i=left;i<=right;i++){
            if(v[i]){
                temp.push_back(i);
            }
        }
        vector<int>ans;
        if(temp.size()==0){
            ans.push_back(-1);
            ans.push_back(-1);
            return ans;
        }
        int mini=INT_MAX;
        int p1=-1;
        int p2=-1;
        for(int i=0;i<temp.size()-1;i++){
            int diff=temp[i+1]-temp[i];
            if(diff<mini){
                mini=diff;
                p1=temp[i];
                p2=temp[i+1];
            }
        }
        ans.push_back(p1);
        ans.push_back(p2);
        return ans;
    }
};