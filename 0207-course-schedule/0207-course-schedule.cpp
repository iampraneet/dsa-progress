class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> in_deg(numCourses, 0);

        for(int i = 0; i < prerequisites.size(); ++i) {
            int v = prerequisites[i][0];
            int u = prerequisites[i][1];

            adj[u].push_back(v);
            in_deg[v]++;
        }

        // Khan's Algo
        queue<int> q;
        int count = 0;
        for(int i = 0; i < numCourses; ++i) {
            if(in_deg[i] == 0) q.push(i);
        }

        while(!q.empty()) {
            int v = q.front();
            q.pop();

            for(int u : adj[v]) {
                --in_deg[u];
                if(in_deg[u] == 0) {
                    q.push(u);
                }
            }
            ++count;
        }
        return count == numCourses;
    }
};