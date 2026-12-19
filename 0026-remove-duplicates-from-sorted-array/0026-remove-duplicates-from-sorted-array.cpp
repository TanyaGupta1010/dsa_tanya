class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        int curr_index = 1;
        int n = nums.size();
        while(curr_index < n){
            if(nums[curr_index] != nums[i]){
                nums[++i] = nums[curr_index];
            }
            curr_index++;
        }
        return i + 1;
    }
};