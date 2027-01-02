class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int smaxi=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                int d=s[i]-'0';
                if(d>maxi){
                    smaxi=maxi;
                    maxi=d;
                }
                else if(d!=maxi && d>smaxi){
                    smaxi=d;
                }
            }
        }
        return smaxi;
    }
};