class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> prefix;
        int start = 1;
        for(const auto num: nums){
            int current = start*num;
            prefix.push_back(current);
            start=current;
        }
        vector<int> suffix;
        start = 1;
        for(const auto& num: views::reverse(nums)){
            int current = start*num;
            suffix.push_back(current);
            start=current;
        }
        reverse(suffix.begin(),suffix.end());
        vector<int> ans;
        for(int i = 0;i< nums.size();i++){
            if(i==0){
                ans.push_back(suffix[i+1]);
            }
            else if(i == nums.size()-1){
                ans.push_back(prefix[i-1]);
            }else{
                int intpre = prefix[i-1];
                int intsuf = suffix[i+1];
                int prod = intpre*intsuf;
                ans.push_back(prod);
                
            }
        }
        return ans;

    }
};
