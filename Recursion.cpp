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
  
  //condition to stop arry 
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

//To reverse arry ussing recurion
int Reverse_arry(int l,int arr[],int num){
  if(l>=num/2){
    return 0;
  }
  swap(arr[l],arr[num-l-1]);
  Reverse_arry(++l,arr,num);

}
//check palindrome
int  check_pali(int i,string ch,int n){
    if(i>=n/2) return 11;
    //take exmaple of madam
    //m==m then call check_pali 
   if(ch[i]!=ch[n-i-1]) return 00;
    return check_pali(i+1,ch,n);
}


int main(){
  int num;
  cin>>num;
  int arr[num];
  for(int i=0;i<num;i++) cin>>arr[i];
  Reverse_arry(0,arr,num);
  for(int i=0;i<num;i++) cout<<arr[i];
 

    return 0;
}