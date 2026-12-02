#include<bits/stdc++.h>
using namespace std;
 
int get_GCD(int a,int b){
    //loop until A OR b eual to zero
   while (a>0 && b>0)
   {
     // here i compare a with b if A is greater then B 
     //so A divided by B and store reminder in A
     if(a>b) a=a%b;
     //B GREATER THEN A 
     //So B divided by A then take reminder in B 
     else b=b%a;
     
   }
   //
   if(a==0) return b;
   else return a;
   
   
}


int main(){
    //Take two number as a input
    int a,b;
    cout<<"Enter A & B:";
    cin>>a>>b;
    cout<<"GCD is: "<<get_GCD(a,b);

    
}