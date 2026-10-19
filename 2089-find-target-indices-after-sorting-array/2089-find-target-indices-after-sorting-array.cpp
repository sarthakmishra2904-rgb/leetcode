class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int less = 0;
        int t_cnt = 0;

        for (int num : nums) {
            if (num < target) {
                less++;
            } else if (num == target) {
                t_cnt++;
            }
        }

        vector<int> result;
    
        for (int i = 0; i < t_cnt; ++i) {
            result.push_back(less + i);
        }

        return result;
    }
};
