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
//given number is palindrome or not
void palindro_num(int num){
    int copy_num=num;
   int rev_num=0;
    while(num!=0){
     int  digit=num%10;
      rev_num=(rev_num*10)+digit;
      num=num/10;
    }
    if(rev_num==copy_num){
        cout<<"THE GIVEN NUM IS PALINDROME:"<<endl;;
    }
    else cout<<"It is not a palindrome num"<<endl;;
}

int main(){
    int num;
    cout<<"Enter The Num:";
    cin>>num;
    palindro_num(num);
    cout<<"THE TOTAL INT DIGIT IS:"<<Count(num)<<endl;
    cout<<"THE REVERSE NUM:"<<reverseNum(num);

    return 0;
}