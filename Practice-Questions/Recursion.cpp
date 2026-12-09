#include<bits/stdc++.h>
using namespace std;
//syntax of Recurion
  
int Print_name(int i, int num){
   

    if(i>num){
        
        return 0 ;
    } 
    cout<<i<<endl;
      
 Print_name(i+1,num);
 
}
int main(){
  int num;
  cin>>num;
  
 Print_name(1,num);

    return 0;
}