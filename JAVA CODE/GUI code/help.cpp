#include <iostream>
#include <vector>
#include <algorithm>  // For std::min and std::max

class Solution {
public:
    int trap(std::vector<int>& height) 
    {
        int n = height.size();
        if (n == 0) return 0; // Edge case: empty height array
        
        std::vector<int> prev(n);
        prev[0] = height[0]; // The maximum height to the left of index 0 is itself
        
        // Fill the prev array with the maximum heights from the left
        for (int i = 1; i < n; i++) {
            prev[i] = std::max(prev[i-1], height[i]);
        }
        
        std::vector<int> next(n);
        next[n-1] = height[n-1]; // The maximum height to the right of the last index is itself
        
        // Fill the next array with the maximum heights from the right
        for (int i = n-2; i >= 0; i--) {
            next[i] = std::max(next[i+1], height[i]);
        }
        
        // Calculate trapped water
        int sum = 0;
        for (int i = 1; i < n-1; i++) {
            int waterLevel = std::min(prev[i], next[i]);
            if (waterLevel > height[i]) {
                sum += (waterLevel - height[i]);
            }
        }
        
        return sum;
    }
};

int main() 
{
    Solution solution;
    std::vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    std::cout << "Trapped Water: " << solution.trap(height) << std::endl;
    return 0;
}
