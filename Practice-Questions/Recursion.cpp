#include<bits/stdc++.h>
using namespace std;
//syntax of Recurion
  
int Print_name(int i, int num){
   
   //Recursion break statement 
    if(i>num){
        
        return 0 ;
    } 
    cout<<i<<endl;
      
 Print_name(i+1,num);
 
}

//print 1 to N whitout using (i+1,N)
int print_num(int i,int num){
 if(i<1){
    return 0;
 }
 print_num(i-1,num);
 cout<<i<<endl;
}
int main(){
  int num;
  cin>>num;
  
 print_num(num,num);

    return 0;
}