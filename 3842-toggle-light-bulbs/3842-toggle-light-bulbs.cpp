class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        
        for(int i=1;i<bulbs.size();i++){
            if(bulbs[i]==bulbs[i-1]){
                bulbs.erase(bulbs.begin()+i);
                bulbs.erase(bulbs.begin()+i-1);
                i--;
            
            }
            
        }
        return bulbs ;
    }
};