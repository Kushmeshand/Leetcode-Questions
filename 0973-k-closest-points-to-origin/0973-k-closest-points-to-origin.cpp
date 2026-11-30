class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
      priority_queue<pair<int, vector<int>>,
               vector<pair<int, vector<int>>>,
               greater<pair<int, vector<int>>>> pq;
        for (int i = 0; i < points.size(); i++) {
            int p1 = points[i][0];
            int p2 = points[i][1];
            int dist = p1*p1 + p2*p2;
            pq.push({dist, {p1, p2}});
        }
        vector<vector<int>> ans;
        while (k--) {
            auto point = pq.top().second;
            int x = point[0];
            int y = point[1];
            pq.pop();

            ans.push_back({x,y});
        }
        return ans;
    }
};