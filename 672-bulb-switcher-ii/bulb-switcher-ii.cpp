
class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> st;

        int len = min(n, 6);

        for (int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string s(len, '1');

            for (int i = 0; i < len; i++) {

                if (mask & 1)
                    s[i] = (s[i] == '1') ? '0' : '1';

                if (mask & 2 && i % 2 == 0)
                    s[i] = (s[i] == '1') ? '0' : '1';

                if (mask & 4 && i % 2 == 1)
                    s[i] = (s[i] == '1') ? '0' : '1';

                if (mask & 8 && i % 3 == 0)
                    s[i] = (s[i] == '1') ? '0' : '1';
            }

            st.insert(s);
        }

        return st.size();
    }
};
