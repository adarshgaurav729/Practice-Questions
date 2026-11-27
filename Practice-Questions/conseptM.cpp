#include<bits/stdc++.h>
using namespace std;
// Reverse interger  
int reverseNum(int num){
    int rev=0;
    //loop unit num=0
    while (num!=0)
    { // here i take remindr of num
        int digit=num%10;
        //this formula is main it give right palce to the number 
        rev=(rev*10)+digit;
        // dividing the num by 10, and i use inntrger so it can't store decimal value
        num=num/10;
        
    }
    return rev;
}
// count the digit
int Count(int num){
    int count=0;
    // loop run until num =0
    while(num!=0){
        //here "count" count digit of INT
        count+=1;
        // num div by 10 and i use integer so it can't take the decimal value 
       num= num/10;
    }
    return count;
}

int main(){
    int num=8734;
    cout<<"THE TOTAL INT DIGIT IS:"<<Count(num)<<endl;
    cout<<"THE REVERSE NUM:"<<reverseNum(num);
    return 0;
}