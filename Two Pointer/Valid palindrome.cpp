class Solution {
public:
    bool alphanumeric(char ch){
        if(ch>='a' && ch<='z' || ch>='A' && ch<='Z' || ch>='0'&&ch<='9'){
            return true;
        }
        return false;
    }
    bool isPalindrome(string s) {
        int n=s.size();
        int start=0;
        int end=n-1;

        while(start<=end){
            if(!alphanumeric(s[start])){
                start++;
                continue;
            }
            if(!alphanumeric(s[end])){
                end--;
                continue;
            }

            if(tolower(s[start])!=tolower(s[end])){
                return false;
            }
        
start++;
end--;
        }
        return true;    
    }
};
