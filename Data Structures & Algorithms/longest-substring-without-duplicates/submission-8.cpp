class Solution {
public:
    bool allunique(const string &sub){
        unordered_set<char> map;
        for(char c:sub){
            if(map.count(c)) return false;
            map.insert(c);
        }
        return true;
    }
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0) return 0;
        
        int maxlen=1;
        for(int i=0;i<s.size();i++){
            for(int j=i+1;j<=s.size();j++){
                if(allunique(s.substr(i,j-i))){
                    maxlen=max(maxlen,j-i);
                }
            }
        }
        return maxlen;
    }
};
