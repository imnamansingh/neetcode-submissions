class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        vector<int> v(26,0);
        for(int i = 0;i<s.length();i++){
            v[s[i]-97]++;
            v[t[i]-97]--;
        }
        bool allZero = all_of(v.begin(),v.end(),[](int x){
            return x==0;
        });
        return allZero;

    }
};
