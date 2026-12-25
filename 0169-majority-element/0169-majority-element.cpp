class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int k=0;
        int n=nums.size();
        return (nums[n/2]);
           
           
        
        
    }
};