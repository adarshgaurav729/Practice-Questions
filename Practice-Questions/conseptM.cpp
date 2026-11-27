#include<bits/stdc++.h>
using namespace std;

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


int main(){
    int num=7789;
    cout<<reverseNum(num);
    return 0;
}