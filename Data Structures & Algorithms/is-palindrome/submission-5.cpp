class Solution {
public:
    bool isPalindrome(string s) {
        string word="";
        for(char c:s){
            if(isalnum(c)){
                word+=tolower(c);
            }
        }
        int n=word.size();
       int i=0,j=n-1;
       while(i<=j){
        if(word[i]!=word[j]) {
           return false;
        }else{
            i++;j--;
        }
       
       }
    return true;
    }
};
