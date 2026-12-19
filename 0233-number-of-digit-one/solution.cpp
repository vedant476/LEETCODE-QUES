class Solution {
public:
    int countDigitOne(int n) {
        long long v = 0 ; 
        for(long i = 1 ;i<=n;i*=10){
            long long h = n/(i*10); 
            long long c = (n/i)%10;
            long long l = n % i;

            if(c == 0) v += i*h;
            else if(c == 1) v += h*i+l+1 ;
            else v+=(h+1)*i;
        }
        return v;
    }
};