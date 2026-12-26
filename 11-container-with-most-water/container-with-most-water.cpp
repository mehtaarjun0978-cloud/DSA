class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int max_water = 0;

        while (left < right) {
            int h = min(height[left], height[right]);
            max_water = max(max_water, h * (right - left));

            // Advance the shorter side; skip lines that aren't taller than h
            while (left < right && height[left] <= h) {
                ++left;
            }
            while (left < right && height[right] <= h) {
                --right;
            }
        }

        return max_water;
    }
};