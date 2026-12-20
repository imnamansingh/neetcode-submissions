class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int start = 0;
        int end = static_cast<int>(numbers.size()-1);
        while(start<end){
            int add = numbers[start]+numbers[end];
            if(add == target){
                return {start+1,end+1};
            }else if(add < target){
                start++;
            }else{
                end--;
            }
        }
        return {-1,-1};
    }
};
