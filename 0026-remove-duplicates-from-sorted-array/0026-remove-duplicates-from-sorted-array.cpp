class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        int j = 1;
        int n = nums.size();
        // int ans = 0;
        while(j < n){
            if(nums[j] != nums[j-1]){
                nums[++i] = nums[j];
                // ans++;
            }
            j++;
        }
        return i + 1;
    }
};