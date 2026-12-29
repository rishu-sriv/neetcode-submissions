class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> mp;

    for(int i=0;i<strs.size();i++){
        string key=strs[i];
        sort(key.begin(),key.end());//now key contains sorted word
        mp[key].push_back(strs[i]);//map ko jab same word milte hai new words usi mein push honge

    }
    vector<vector<string>> ans;
    unordered_map<string,vector<string>>:: iterator it;
    for(it=mp.begin();it!=mp.end();it++){
        ans.push_back(it->second);
    }
    return ans;
    }

};
