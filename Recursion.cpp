#include<bits/stdc++.h>
using namespace std;
//syntax of Recurion


//print 1 to N whitout using (i+1,N)
int print_num(int i,int num){
 if(i<1){
    return 0;
 }
 print_num(i-1,num);
 cout<<i<<endl;
}
//sum of n number
int get_num(int num){
  
  
  if(num<1){
    return 0;
  }
  return num+get_num(num-1);
  
}
 int get_fac(int num){
   if(num==1){
      return 1;
   }
   return num*get_fac(num-1);
}
int main(){
  int num;
  cin>>num;
  
 Print_name(num,num);

    return 0;
}