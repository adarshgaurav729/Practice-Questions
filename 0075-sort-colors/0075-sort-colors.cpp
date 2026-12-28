class Solution {
public:
    void sortColors(vector<int>& nums) {
       map<int,int>mpp;
       for(int num:nums){
        mpp[num]++;
       }

       int min=*min_element(begin(nums),end(nums));
       int max=*max_element(begin(nums),end(nums));
       int i=0;
       for(int num=min;num<=max;num++){

        while(mpp[num]>0){
         nums[i]=num;
         i++;
         mpp[num]--;
        }
       }
       
    }
};