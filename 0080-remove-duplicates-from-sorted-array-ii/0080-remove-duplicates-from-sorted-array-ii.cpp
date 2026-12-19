class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 1;
        int j = 2;
        int n = nums.size();
        if(n <= 1) return n;
        while(j < n){
            if(nums[j] != nums[i-1]){
                nums[++i] = nums[j];
            }
            j++;
        }
        return i + 1;
    }
};