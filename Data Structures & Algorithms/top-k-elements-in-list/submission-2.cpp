class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(const int num: nums){
            m[num]++;
        }
        vector<pair<int,int>> v;
        v.reserve(m.size());
        for(const auto& [key, value]: m){
            v.push_back({value,key});
        }
        int target = v.size()-k;
        nth_element(v.begin(),v.begin()+target,v.end());
        vector<int> ans;
        for(int i = target;i<v.size();i++){
            ans.push_back(v[i].second);
        }
        return ans;

    }
};
