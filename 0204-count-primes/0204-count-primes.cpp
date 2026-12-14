class Solution {
public:
    int countPrimes(int n) {
        if(n<=2){
            return 0;
        }
        vector<int>v(n+1,1);
        v[1]=0;
        v[2]=1;
        for(int i=2;i*i<=n;i++){
            if(v[i]){
                for(int j=2*i;j<=n;j=j+i){
                    v[j]=0;
                }
            }
        }
        int count=0;
        for(int i=2;i<n;i++){
            if(v[i]){
                count++;
            }
        }
        return count;
    }
};