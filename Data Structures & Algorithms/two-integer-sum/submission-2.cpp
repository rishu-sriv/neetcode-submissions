class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        int v2=0;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            v2=target-nums[i];
            if(mp.find(v2)==mp.end()){
                mp[nums[i]]=i;
            }
            else{
                return {mp[v2],i};
            }
        }
        return {-1};
    }
};
