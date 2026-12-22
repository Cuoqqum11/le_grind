class Solution {
public:
    int minSubArrayLen(int target, std::vector<int>& nums) {
        std::size_t left = 0;
        std::size_t min_len = nums.size() + 1;
        std::int64_t window_sum = 0;

        for (std::size_t right = 0; right < nums.size(); ++right) {
            window_sum += nums[right];
            while (target <= window_sum) {
                min_len = std::min(min_len, right - left + 1);
                window_sum -= nums[left]; ++left;
            }
        }
        return min_len == nums.size() + 1 ? 0 : static_cast<int>(min_len);
    }
};