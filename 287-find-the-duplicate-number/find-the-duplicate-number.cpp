class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i]== nums[i+1]){
        //         return nums[i];
        //     }
        // }
        // int n= nums.size();
        // vector<bool> visit(n+1,false);
        // for(int num: nums){
        //     if(visit[num]){
        //         return num;
        //     }
        //     visit[num]= true;
        // }
        int n= nums.size();

        for(int i=0;i<n;i++){
            int index=abs(nums[i]);
            if(nums[index]<0){
                return index;
            }
            nums[index]= -nums[index];

        }

        return -1;
        
    }
};