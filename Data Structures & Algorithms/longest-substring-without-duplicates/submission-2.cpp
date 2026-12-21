class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // unordered_map <char,int> m;
        // int ans = 0;
        // int tempans = 0;
        // int last = -1;
        // for(int i = 0;i<s.length();i++){
        //     char sample = s[i];
        //     if(m.find(sample) == m.end() || m[sample] < last){
        //         tempans++;
        //         m[sample] = i;
        //     }else{
        //         // if(m.find(sample) != m.end() && m[sample] > last){
        //             last = m[sample];
        //             m[sample] = i;
        //             ans = max (ans, tempans);
        //             tempans = i-last;
        //         // }
        //     }
        // }
        // return max(ans,tempans);
        if(s.length()<2){
            return static_cast<int>(s.length());
        }
        vector<int> v(256);
        int pre = 0,post = 0,ans = 1;
        while (post < static_cast<int>(s.length())){
            unsigned char curr = s[post];
            if(v[curr] < 1){
                v[curr]++;
                post++;
                ans = max(ans, post-pre);
            }
            else{
                while(s[pre] != s[post]){
                    unsigned char past = s[pre];
                    v[past]--;
                    pre++;
                    
                }
                pre++;
                post++;
            }
        }
        return ans;
    }
};
