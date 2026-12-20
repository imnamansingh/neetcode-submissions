class Solution {
public:
    char make_equal(char c){
        if(isupper(c)){
            return char(c+32);
        }
        else{
            return c;
        }
    }
    bool isPalindrome(string s) {
        int start = 0;
        int end = s.length()-1;
        while(start<end){
            char a = s[start];
            char b = s[end];
            if(!isalnum(a)){
                start ++;
                continue;
            }
            if(!isalnum(b)){
                end--;
                continue;
            }
            if(make_equal(a) != make_equal(b)){
                return false;
            }
            start++;
            end--; 
            
        }
        return true;
    }
};
