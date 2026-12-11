class Solution {
   public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));

        dist[0][0] = 0;

        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;

        pq.push({0, {0, 0}});

        while (!pq.empty()) {
            int ux = pq.top().second.first, uy = pq.top().second.second;
            int d = pq.top().first;

            cout << ux << " " << uy << " " << d << endl;

            pq.pop();
            if (grid[ux][uy] > d) {
                dist[ux][uy] = grid[ux][uy];
                pq.push({grid[ux][uy], {ux, uy}});
                continue;
            }

            int c = 0;
            if (ux + 1 == n) c++;
            if (ux - 1 < 0) c++;
            if (uy + 1 == n) c++;
            if (uy - 1 < 0) c++;

            if (ux + 1 < n && grid[ux + 1][uy] <= d) {
                if (dist[ux + 1][uy] > d) {
                    dist[ux + 1][uy] = d;
                    pq.push({d, {ux + 1, uy}});
                }

            } else if (ux + 1 < n) {
                if(dist[ux + 1][uy] > grid[ux + 1][uy]){
                dist[ux + 1][uy] = grid[ux + 1][uy];
                pq.push({grid[ux + 1][uy], {ux + 1, uy}});
                }
            }
            if (uy + 1 < n && grid[ux][uy + 1] <= d) {
                if (dist[ux][uy + 1] > d) {
                    dist[ux][uy + 1] = d;

                    pq.push({d, {ux, uy + 1}});
                }
            } else if (uy + 1 < n && dist[ux][uy + 1] > grid[ux][uy + 1]) {
                dist[ux][uy + 1] = grid[ux][uy + 1];

                pq.push({grid[ux][uy + 1], {ux, uy + 1}});
            }
            if (ux - 1 >= 0 && grid[ux - 1][uy] <= d) {
                if (dist[ux - 1][uy] > d) {
                    dist[ux - 1][uy] = d;
                    pq.push({d, {ux - 1, uy}});
                }
            } else if (ux - 1 >= 0 && dist[ux - 1][uy] > grid[ux - 1][uy]) {
                dist[ux - 1][uy] = grid[ux - 1][uy];
                pq.push({grid[ux - 1][uy], {ux - 1, uy}});
            }
            if (uy - 1 >= 0 && grid[ux][uy - 1] <= d) {
                if (dist[ux][uy - 1] > d) {
                    dist[ux][uy - 1] = d;
                    pq.push({d, {ux, uy - 1}});
                }

            } else if (uy - 1 >= 0 && dist[ux][uy - 1] > grid[ux][uy - 1]) {
                dist[ux][uy - 1] = grid[ux][uy - 1];
                pq.push({grid[ux][uy - 1], {ux, uy - 1}});
            }

            // if(c!=4)pq.push({d+1, {ux, uy}});
        }

        return dist[n - 1][n - 1];
    }
};
