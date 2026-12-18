class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        // Maps any boundary value to the length of the contiguous streak containing it.
        std::unordered_map<int, int> len;
        len.reserve(nums.size());

        int best = 0;
        for (int x : nums) {
            if (len.count(x)) continue;  // skip duplicates

            int left = len.count(x - 1) ? len[x - 1] : 0;
            int right = len.count(x + 1) ? len[x + 1] : 0;
            int total = left + right + 1;

            len[x] = total;
            len[x - left] = total;   // update far-left endpoint
            len[x + right] = total;  // update far-right endpoint

            best = std::max(best, total);
        }
        return best;
    }
};
