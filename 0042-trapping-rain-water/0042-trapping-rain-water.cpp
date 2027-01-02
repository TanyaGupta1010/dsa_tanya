class Solution {
public:
    int trap(vector<int>& heights) {
        int n = heights.size();
        vector<int> leftmax = prefix(heights);
        vector<int> rightmax = suffix(heights);
        int total = 0;
        for(int i = 0; i < n; i++){
            total += min(leftmax[i], rightmax[i]) - heights[i];
        }
        return total;
    }
    vector<int> prefix(vector<int>& heights){
        int n = heights.size();
        vector<int> leftmax(n);
        leftmax[0] = heights[0];
        for(int i = 1; i < n; i++){
            leftmax[i] = max(heights[i], leftmax[i - 1]);
        }
        return leftmax;
    }
    vector<int> suffix(vector<int>& heights){
        int n = heights.size();
        vector<int> rightmax(n);
        rightmax[n - 1] = heights[n - 1];
        for(int i = n - 2; i >= 0; i--){
            rightmax[i] = max(heights[i], rightmax[i + 1]);
        }
        return rightmax;
    }
};