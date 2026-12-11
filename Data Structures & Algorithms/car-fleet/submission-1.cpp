class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        int ans = 1;
        double tgt = target;
        vector<pair<double, double>> ps;
        for(int i = 0; i < position.size(); i++){
            ps.push_back({position[i], speed[i]});
        }
        sort(ps.begin(), ps.end());

        int n = ps.size();
;       double lstime = (tgt-ps[n-1].first)/ps[n-1].second;

        for(int i = ps.size()-2; i>=0; i--){
            double t = (tgt-ps[i].first)/ps[i].second;
            if(t > lstime){
                ans++;
            lstime = t;
            }

        }
        return ans;
    }
};
