#include<iostream>
#include<stack>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        stack<int> st;
        for(int i=0;i<n-1;i++){
            st.push(nums[i]);
            if(st.top()==nums[i+1]) return true;
            else{
                st.pop();
            }
        }
        return false;
    }
};