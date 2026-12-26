class Solution {
 const long long MOD=1e9+7;
    private:
    long long power(long long x,long long n){
        
        long long ans=1;
        if(n==0)
        return 1;
        if(x==0)
        return 0;

        while(n>0){
            if(n%2==0){
                n=n/2;
                x=(x*x)%MOD;
            }
            else{
                ans=(x*ans)%MOD;
                n=n-1;
            }
        }
        return ans;
    }
public:
    int countGoodNumbers(long long n) {
       long long evenCount=(n+1)/2;
        long long oddCount=n/2;
       
        return (power(5,evenCount)*power(4,oddCount))%MOD;
    }
};