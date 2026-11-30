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
    //store copy of num for commpare 
    int copy_num=num;
    //use reverse interger program below
   int rev_num=0;
    while(num!=0){
     int  digit=num%10;
      rev_num=(rev_num*10)+digit;
      num=num/10;
    }
    //here i compare the copy of num and reverse num 
    //both are same then Print it is palindrome.
    if(rev_num==copy_num){
        cout<<"THE GIVEN NUM IS PALINDROME:"<<endl;;
    }
    else cout<<"It is not a palindrome num"<<endl;;
}
//Given number is Armstrong or not 
void ArmsTrong_num(int num){
    //copy of number for compare 
    int copy_num=num;
   // I create a variable for store the  value after result.
    int Arms_num=0;
    //store count of number present in num variable.
    int count=0;
    int tmp=num;
    //This while loop for count the num
    while(tmp!=0){
        count++;
        tmp=tmp/10;
    }
    //this while loop give the value for compare
    while(num!=0){
     int  digit=num%10;
      Arms_num=Arms_num+pow(digit,count);
      num=num/10;
    }
    //here i compare value with num.
    if(Arms_num==copy_num){
        cout<<"THE NUMBER IS AemStrong:";
    }
    else cout<<"IT IS NOT A ARMSTRONG NUM:";
    
    
}
//print all divisors number in shorted order
int Diviso_num(int num){
    vector<int> ls;
  for(int i=1;i<=sqrt(num);i++){
    if(num%i==0){
        //push the value who divi the num
        ls.push_back(i);
        // push the value after divi and value can't equal to i 
        //
        if(num/i !=i){
            ls.push_back(num/i);
        }
    }
  }
  //sorting 
 sort(ls.begin(),ls.end());
 for(auto it: ls){
    cout<< it <<" ";
}
}
//prime number 
int prime_num(int num){
    int count=0;
    for(int i=1;i<=sqrt(num);i++){
        //here i check how many numbers can divide the nu 
        if(num%i==0){
            count++;
            if(num/i!=i) count++;
        }
    }
    if(count==2) cout<<"it is a prime number";
    else cout<<"not a prime num";
}

int main(){
    int num;
    cout<<"Enter The Num:";
    cin>>num;
   prime_num(num);
   Diviso_num(num);

    return 0;
}