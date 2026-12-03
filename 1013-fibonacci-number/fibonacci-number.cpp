class Solution {
public:
    int fib(int n) {
        if(n==0 || n==1)
        {
            return n;
        }
        
        long long int a = 0;
        long long int b = 1;
        long long int c;

        for(int i = 2;i<=n;i++)
        {
            c=a+b;
            a=b;
            b=c;
        }

        return c;
    }
};