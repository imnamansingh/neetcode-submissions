class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(const auto& str: strs){
            for(const auto chr: str){
                ans += to_string(chr-0);
                ans += '*';
            }
            ans += '#';
        }
        return ans;
    }
    vector<string> brkStrings(string s, string del){
        vector<string> ans;
        size_t start = 0;
        size_t end = s.find(del);

        while(end != string::npos){
            ans.push_back(s.substr(start, end-start));
            start = end + del.length();
            end = s.find(del, start);
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        vector<string> large = brkStrings(s,"#");
        for(const auto str: large){
            vector<string> small =  brkStrings(str,"*");
            string ansel = "";
            for(const auto sstr: small){
                ansel += char(stoi(sstr));
            }
            ans.push_back(ansel);
        }
        return ans;
        
    }
};
