class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int count[101]={};
        
        for(int x: bulbs){
            count[x]++;
        }
        for(int i=1;i<=100;i++){
            if(count[i]&1){
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};