
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        int ak = m;

        for(int i = 0; i < n; i++)
        {
            if(group[i] == -1)
            {
                group[i] = ak;
                ak++;
            }
        }

        vector<vector<int>> a(n);
        vector<vector<int>> b(ak);

        vector<int> indegree1(n, 0);
        vector<int> indegree2(ak, 0);

        for(int i = 0; i < n; i++)
        {
            int sh = group[i];

            for(auto pr : beforeItems[i])
            {
                int l = group[pr];

                a[pr].push_back(i);
                indegree1[i]++;

                if(l != sh)
                {
                    b[l].push_back(sh);
                    indegree2[sh]++;
                }
            }
        }

        queue<int> q;
        vector<int> v;

        for(int i = 0; i < n; i++)
        {
            if(indegree1[i] == 0)
                q.push(i);
        }

        while(!q.empty())
        {
            int x = q.front();
            q.pop();

            v.push_back(x);

            for(auto y : a[x])
            {
                indegree1[y]--;

                if(indegree1[y] == 0)
                    q.push(y);
            }
        }

        if(v.size() != n)
            return {};

        queue<int> q1;
        vector<int> v1;

        for(int i = 0; i < ak; i++)
        {
            if(indegree2[i] == 0)
                q1.push(i);
        }

        while(!q1.empty())
        {
            int x = q1.front();
            q1.pop();

            v1.push_back(x);

            for(auto y : b[x])
            {
                indegree2[y]--;

                if(indegree2[y] == 0)
                    q1.push(y);
            }
        }

        if(v1.size() != ak)
            return {};

        vector<vector<int>> c(ak);

        for(auto x : v)
        {
            c[group[x]].push_back(x);
        }

        vector<int> ans;

        for(auto x : v1)
        {
            for(auto y : c[x])
            {
                ans.push_back(y);
            }
        }

        return ans;
    }
};
