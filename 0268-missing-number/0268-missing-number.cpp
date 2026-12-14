class Solution {
public:
    int missingNumber(vector<int>& nums) {
       int xr = 0;
       int xr1 = 0;

       for(int i = 0;i<nums.size();i++){
            xr = xr ^ nums[i];
       }

       for(int i = 0;i<=nums.size();i++){
            xr1 = xr1 ^ i;
       }

        int number = xr ^ xr1;

        return number;
    }
};