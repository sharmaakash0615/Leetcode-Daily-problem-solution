
class Solution {
public:

    bool check(string s, int a, int b)
    {
        while(a < b)
        {
            if(s[a] != s[b])
                return false;

            a++;
            b--;
        }

        return true;
    }

    void solve(string s, int ind, vector<string>& v, vector<vector<string>>& ans)
    {
        if(ind == s.size())
        {
            ans.push_back(v);
            return;
        }

        for(int i = ind; i < s.size(); i++)
        {
            if(check(s, ind, i))
            {
                string sh = s.substr(ind, i - ind + 1);

                v.push_back(sh);

                solve(s, i + 1, v, ans);

                v.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> ans;
        vector<string> v;

        solve(s, 0, v, ans);

        return ans;
    }
};
