class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        std::unordered_set<int> seen;
        seen.reserve(nums.size());
        for (int x : nums) {
            seen.insert(x);
        }

        int best = 0;
        for (int x : seen) {
            // Only begin counting at the start of a consecutive run.
            if (seen.find(x - 1) != seen.end()) continue;

            int curr = x;
            int length = 1;
            while (seen.find(curr + 1) != seen.end()) {
                ++curr;
                ++length;
            }
            best = std::max(best, length);
        }

        return best;
    }
};
