
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_set<string> st;

        for (auto &m : mappings) {
            string key = "";
            key += m[0];
            key += m[1];
            st.insert(key);
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {

            bool valid = true;

            for (int j = 0; j < m; j++) {

                if (sub[j] == s[i + j])
                    continue;

                string key = "";
                key += sub[j];
                key += s[i + j];

                if (st.find(key) == st.end()) {
                    valid = false;
                    break;
                }
            }

            if (valid)
                return true;
        }

        return false;
    }
};
