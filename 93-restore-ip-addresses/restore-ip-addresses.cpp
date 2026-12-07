class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> result;
        vector<string> path;

        backtrack(s, 0, path, result);

        return result;
    }

    void backtrack(string& s, int index,
                   vector<string>& path,
                   vector<string>& result) {

        // Exactly 4 segments
        if (path.size() == 4) {
            if (index == s.size()) {
                string ip = path[0] + "." + path[1] + "." +
                            path[2] + "." + path[3];

                result.push_back(ip);
            }
            return;
        }

        // Try segments of length 1 to 3
        for (int len = 1; len <= 3 && index + len <= s.size(); len++) {

            string segment = s.substr(index, len);

            // Leading zero check
            if (len > 1 && segment[0] == '0')
                break;

            int num = stoi(segment);

            // Valid IP segment check
            if (num > 255)
                break;

            path.push_back(segment);

            backtrack(s, index + len, path, result);

            path.pop_back();
        }
    }
};