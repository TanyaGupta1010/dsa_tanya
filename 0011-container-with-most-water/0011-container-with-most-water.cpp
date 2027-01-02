class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n - 1;
        int maxarea = 0;
        while(left < right){
            int width = right - left;
            int length = min(height[left], height[right]);
            maxarea = max(maxarea, width * length);
            if(height[left] < height[right]) left++;
            else right--;
        }
        return maxarea;
    }
};