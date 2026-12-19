class Solution {
public:
    bool canJump(vector<int>& nums) {
        int i = 0;
        int maxindex = 0;
        while(i < nums.size()){
            if(i > maxindex) return false;
            maxindex = max(maxindex, i + nums[i]);
            i++;
        }
        return true;
    }
};