class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int curr_index = 0;
        int n = nums.size();
        while(curr_index < n){
            if(nums[curr_index] != val){
                nums[i] = nums[curr_index];
                i++;
            }
            curr_index++;
        }
        return i;
    }
};