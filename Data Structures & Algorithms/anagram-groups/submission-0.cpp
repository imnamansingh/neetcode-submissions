class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<int>> m;

        for(int i = 0;i<strs.size();i++){
            vector<int> v(26,0);
            for(int j = 0;j<strs[i].length();j++){
                v[strs[i][j]-97]++;
            }
            m[v].push_back(i);
        }
        vector<vector<string>> ans;
        for(const auto& [key, vec]: m){
            
            vector<string> v;
            for(const auto& index: vec){
                v.push_back(strs[index]);
            }
            ans.push_back(v);
            
        }
        return ans;
    }
};
