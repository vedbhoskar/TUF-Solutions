class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        unordered_map<int, int> m;
        vector<int> ans;
        int threshold = nums.size() / 3;

        // Count the frequency of each number
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]]++;
        }

        // Collect all numbers that appear more than n / 3 times
        for (auto it : m) {
            if (it.second > threshold) {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};
