class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        vector<pair<int,int>> arr;
        unordered_map<int,int>:: iterator it;
        for(it=map.begin();it!=map.end();it++){
            arr.push_back({it->second,it->first});
        }
        sort(arr.rbegin(),arr.rend());
        vector<int> res;
        for(int i=0;i<k;i++){
            res.push_back(arr[i].second);
        }
        return res;
        
    }
};
