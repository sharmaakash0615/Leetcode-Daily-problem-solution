class Solution {
public:
    bool isNumber(string s) {
        
        bool ak = false;
        bool sh = false;
        bool pr = false;
        bool gj = false;

        for (int i = 0; i < s.size(); i++) {
            
            if (isdigit(s[i])) {
                ak = true;
                gj = true;
            }
            else if (s[i] == '+' || s[i] == '-') {
                if (i != 0 && s[i - 1] != 'e' && s[i - 1] != 'E') {
                    return false;
                }
            }
            else if (s[i] == '.') {
                if (pr || sh) {
                    return false;
                }
                pr = true;
            }
            else if (s[i] == 'e' || s[i] == 'E') {
                if (!ak || sh) {
                    return false;
                }
                sh = true;
                gj = false;
            }
            else {
                return false;
            }
        }

        return ak && gj;
    }
};
