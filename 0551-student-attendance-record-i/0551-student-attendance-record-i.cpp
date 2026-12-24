class Solution {
public:
    bool checkRecord(string s) {
      int A=0,L=0;
      for(int i=0;i<s.size();i++){
        if(s[i]=='A')  {
            A++;
            L=0;
        }
       else if(s[i]=='L') L++;
        else L=0;
        if(A>=2 || L>2) return false ;
      }//Student absent more then 2 or late more then 2 retrn false 
     
       return true;


       
         
           
        
    }
};