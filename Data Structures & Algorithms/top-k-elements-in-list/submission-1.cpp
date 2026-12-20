class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(const int num: nums){
            m[num]++;
        }
        vector<vector<int>> v(nums.size()+1);
        for(const auto& [key, value]: m){
            v[value].push_back(key);
        }
        vector<int> ans;
        ans.reserve(k);
        for(const auto& vec: views::reverse(v)){
            for(const auto num: vec){
                ans.push_back(num);
                if(ans.size()==k){
                    return ans;
                }
            }
        }
        return ans;

    }
};
