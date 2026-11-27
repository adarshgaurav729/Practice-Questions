
#include <iostream>
using namespace std;
// typedef struct employee
// {
//   int eId;
//   char favchar;
//   float salary;
// }ep;

// int main()
// {
//   struct employee adarsh;

//   adarsh.eId = 10;
//   adarsh.favchar = 'S';
//   adarsh.salary = 1000000;
//    ep sumit;
//   sumit.eId = 11;
//   sumit.favchar = 'S';
//   sumit.salary = 1000;

//   cout << "The salary of adarsh " << adarsh.salary << endl;
//   cout << "The employe id of adarsh" << adarsh.eId << endl;
//   cout << "the fav char of adarsh 5 " << adarsh.favchar << endl;

//   cout << "The salary of sumit" << sumit.salary << endl;

//   return 0;
// }
void pattern1(int n){
   for(int i=0;i<=n;i++){
      for(int j=1;j<n-i+1;j++){
        cout<<j;
      }
      cout<<endl;
    }
}
void pattern2(int n){
   for(int i=0;i<n;i++){
     //space
     for(int j=0;j<n-i-1;j++){
         cout<<" ";
     }

     //star
     for(int j=0;j<2*i+1;j++){
       cout<<"*";
     }

     //spce
     for(int j=0;j<n-i-1;j++){
         cout<<" ";
     }
      cout<<endl;
    }
}
int pattern3(int n){
   for(int i=1; i<=2*n-1;i++){
    int value=i;
    if (i>n) value=2*n-i;
      for(int j=1;j<=value;j++)
       cout<<"*";
     cout<<endl;  
   }
   
}
int pattern4(int n){
  for (int i=1;i<=n;i++){
    for (int j=1;j<=n-i+1;j++){
      cout<<"*";
    }
    cout<<endl;
  }
}
int pattern5(int n ){
  int stars;
  for(int i=0;i<=n;i++){
    if(i%2==0) stars=1;
    else stars=0;
    for(int j=0;j<=i;j++){

      cout<<stars;
      stars = 1-stars;
    }
    cout<<endl;
  }
}
int pattern6(int n){
  int space=2*(n-1);
  //num
    for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
      cout<<j;
    }
    
    //space
    for(int j=1;j<space;j++){
      cout<<" ";
    }

    //num
     for(int j=i;j>=1;j--){
      cout<<j;
    }

    cout<<endl;
    space-=2;
    
}
}
int pattern7(int n)
{
  int num=1;
  for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
      cout<<num<<" ";
      num++;
    }
   cout<<endl;
  }
  
}
pattern8(int n){
  
  for(int i=0;i<n;i++){
    for(char j='A';j<='A'+i;j++){
      cout<<j<<" ";
      
    }
    cout<<endl;
  }
}
pattern9(int n){
  
  for(int i=1;i<=n;i++){
    for(char j='A';j<='A'+n-i;j++){
      cout<<j<<" ";
      
    }
    cout<<endl;
  }
}
pattern10(int n){
  for(char i=0;i<n;i++){
    char ch='A'+i;
    for(int j=0;j<=i;j++){
      cout<<ch<<" ";
    }
    cout<<endl;
  }
}
pattern11(int n){
  for(int i=0;i<n;i++){
     //space
     for(int j=0;j<n-i-1;j++){
         cout<<" ";
     }

     //char
     char ch='A';
     int breakPoint=(2*i+1)/2;
     for(int j=1;j<=2*i+1;j++){
      cout<<ch;
      if(j<=breakPoint) ch++;
      else ch--;
     }
     

     //spce
     for(int j=0;j<n-i-1;j++){
         cout<<" ";
     }
      cout<<endl;
    }
}
void pattern12(int n){
  int value=0;
  for(int i=0;i<n;i++){
    //star
    
    for(int j=0; j<n-i; j++){
      cout<<"*";
    }

    //space
    for(int j=0;j<=value;j++){
      cout<<" ";
    }

    //star
    for(int j=0; j<n-i; j++){
      cout<<"*";
    }
    cout<<endl;
    value+=2;
  }
value=7;
  for(int i=0;i<n;i++){
    //star
    
    for(int j=0; j<=i; j++){
      cout<<"*";
    }

    //space
    for(int j=0;j<value;j++){
      cout<<" ";
    }

    //star
    for(int j=0; j<=i; j++){
      cout<<"*";
    }
    cout<<endl;
    value-=2;
  }
}
pattern13(int n){
   for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
      if(i==0 || j==0 || i==n-1 || j==n-1){
        cout<<"*";
      }
      else cout<<" ";
     }
     cout<<endl;
   }
}
pattern14(int n){
  for(int i=0; i<2*n-1;i++){
    for(int j=0;j<2*n-1;j++){
      int top=i;
      int left=j;
      int right=(2*n-2)-j;
      int down=(2*n-2)-i;
      cout<<(n-min(min(top,down),min(left,right)));
    }
    cout<<endl;
  }
}



int main(){
 int n=4;

   
 pattern14(n);
  return 0;
}