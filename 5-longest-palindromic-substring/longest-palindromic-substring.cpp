
class Solution {
public:
    string longestPalindrome(string s) {
        
        int n = s.size();
        int ak = 0, sh = 0;

        for (int i = 0; i < n; i++) {
            
            int pr = i, gj = i;

            while (pr >= 0 && gj < n && s[pr] == s[gj]) {
                if (gj - pr + 1 > sh) {
                    sh = gj - pr + 1;
                    ak = pr;
                }

                pr--;
                gj++;
            }

            pr = i;
            gj = i + 1;

            while (pr >= 0 && gj < n && s[pr] == s[gj]) {
                if (gj - pr + 1 > sh) {
                    sh = gj - pr + 1;
                    ak = pr;
                }

                pr--;
                gj++;
            }
        }

        return s.substr(ak, sh);
    }
};
