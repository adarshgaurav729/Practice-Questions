class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
         int n=nums.size()/3;
         vector<int>ans;
         map<int,int>mpp;
         for(auto num:nums){
            mpp[num]++;
         }

        for(auto num :mpp){
            if(num.second>n){
                ans.push_back(num.first);
            }
        }
        return ans;
          
            
        
        

        

    }
};