class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProd = nums[0];
        int currentMax = nums[0];
        int currentMin = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int curr = nums[i];

            if (curr < 0) {
                swap(currentMax, currentMin);
            }

            currentMax = max(curr, currentMax * curr);
            currentMin = min(curr, currentMin * curr);

            maxProd = max(maxProd, currentMax);
        }

        return maxProd;
    }
};
