#include<bits/stdc++.h>
using namespace std;
//Basic Question on recurion
 int tim=1; 
int Print_name(){
   

    if(tim==5){
        
        return 0 ;
    } 
 printf("hello adarsh");
 tim++;
 Print_name();
 
}

int main(){

 Print_name();

    return 0;
}