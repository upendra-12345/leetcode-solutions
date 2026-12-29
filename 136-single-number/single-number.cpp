class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // unordered_map<int, int> m;
        // for(int num: nums){
        //     m[num]++;
        // }
        // for(auto& num: m){
        //     if(num.second==1){
        //         return num.first;
        //     }
        // }
        // return -1;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans= ans^nums[i];

        }
        return ans;
    }
};