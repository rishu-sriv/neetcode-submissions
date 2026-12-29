class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        unordered_set<int> seen;
        vector<int> arr;
        for(int i=0;i<nums.size();i++){
            seen.insert(nums[i]);
        }
        unordered_set<int>::iterator it;
        for(it=seen.begin();it!=seen.end();it++){
            arr.push_back(*it);
        }
       sort(arr.begin(),arr.end());

        int currlen=1; int maxlen=1;
        for(int i=0;i<nums.size();i++){
            if(arr[i+1]==arr[i]+1) currlen++;
            else{
                currlen=1;
            }
            maxlen=max(currlen,maxlen);
        }
        return maxlen;
    }
};
