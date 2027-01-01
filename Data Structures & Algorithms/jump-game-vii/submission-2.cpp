class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {

        int n = s.length() - 1;
        int minv = 0, maxv = 0;
        int prev = 0;

        if(s[0] != '0' || s[n] != '0') {
            return false;
        }

        while(maxv < n) {

            int x = -1;
            int y = -1;

            for(int i = max(minJump, prev - minv + 1); i <= maxJump; i++) {

                if(minv + i <= n && s[minv + i] == '0') {

                    if(x == -1) {
                        x = minv + i;
                    }

                    y = max(y, minv + i);
                }
            }

            if(x == -1) {
                return false;
            }

            prev = minv + maxJump;
            minv = x;
            maxv = y;
        }

        return true;
    }
};