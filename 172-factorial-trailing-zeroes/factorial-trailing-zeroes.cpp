class Solution {
public:
    int f(int n){
        int c=0;
        while(n%2==0){
            c++;
            n=n/2;
        }
        return c;
    }
    int k(int n){
        int c=0;
        while(n%5==0){
            c++;
            n=n/5;
        }
        return c;
    }
    int trailingZeroes(int n) {
        int two=0;
        int five=0;
        for(int i=2;i<=n;i++){
            int a=f(i);
            int b=k(i);
            two=two+a;
            five=five+b;
        }
        return min(two,five);
    }
};