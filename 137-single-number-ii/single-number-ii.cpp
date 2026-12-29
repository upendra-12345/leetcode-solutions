class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int ans = 0;

        for(int bit = 0; bit < 32; bit++) {

            int count = 0;

            for(int num : nums) {

                // Check set bit
                if(num & (1 << bit)) {
                    count++;
                }
            }

            // Unique bit remains
            if(count % 3 != 0) {
                ans |= (1 << bit);
            }
        }

        return ans;
    }
};