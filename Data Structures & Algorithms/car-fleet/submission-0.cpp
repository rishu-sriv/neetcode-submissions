class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        if(n == 0) return 0;

        vector<pair<int,double>> ans; // keep position + time
        for(int i=0;i<n;i++){
            double time = (double)(target - position[i]) / speed[i];
            ans.push_back({position[i], time});
        }

        // sort by position descending
        sort(ans.rbegin(), ans.rend());

        int fleet = 0;
        double currMax = 0.0;

        for(int i=0;i<n;i++){
            double t = ans[i].second;
            if(t > currMax){
                fleet++;        // new fleet
                currMax = t;   // update slowest fleet time
            }
        }

        return fleet;
    }
};