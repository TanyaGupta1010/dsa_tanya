class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // int n = nums.size();
        // unordered_map<int, int> freq(n);
        // for(int num : nums){
        //     freq[num]++;
        // }
        // for(int i = 0; i < n; i++){
        //     if(freq[nums[i]] > n / 2) return nums[i];
        // }
        // return -1;

        //BPYER-MOORE VOTING ALGORITHM
        int candidate = 0;
        int count = 0;
        for(int i = 0; i < nums.size(); i++){
            if(count == 0){
                candidate = nums[i];
            }
            if(nums[i] == candidate) count++;
            else count--;
        }
        return candidate;
    }
};