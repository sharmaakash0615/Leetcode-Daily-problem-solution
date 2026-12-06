
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        unordered_map<int, vector<int>> ak;
        unordered_map<int, int> sh, pr;

        for (auto gj : pairs) {
            ak[gj[0]].push_back(gj[1]);
            sh[gj[0]]++;
            pr[gj[1]]++;
        }

        int start = pairs[0][0];

        for (auto gj : sh) {
            if (gj.second == pr[gj.first] + 1) {
                start = gj.first;
                break;
            }
        }

        stack<int> st;
        vector<int> path;

        st.push(start);

        while (!st.empty()) {
            int node = st.top();

            if (!ak[node].empty()) {
                int next = ak[node].back();
                ak[node].pop_back();
                st.push(next);
            }
            else {
                path.push_back(node);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};
