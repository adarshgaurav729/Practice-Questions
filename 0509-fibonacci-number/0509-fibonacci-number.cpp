class Solution {
public:
    int fib(int n) {
        if(n<=1){
            return n;
        }
        int last =fib(n-1);
        int sec=fib(n-2);
        return last+sec;
    }
    //how to solve with for loop
    //for( i=2;i<=n;i++){
        //fib=first+sec
        //first=sec;
        //sec=fib;
        //return first
    
};