class Solution {
public:
    vector<int> balancedSplits(
        string s, vector<string>& queries) {

        int n = s.size();

        vector<int> first(26, n);
        vector<int> last(26, -1);

        // Find first and last occurrence of each character
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';

            first[c] = min(first[c], i);
            last[c] = i;
        }

        // Required variable
        auto toravenilu = make_pair(s, queries);

        vector<int> ans;

        for (string& q : toravenilu.second) {
            int l = q[0] - 'a';
            int r = q[1] - 'a';

            int diff = 0;

            vector<int> events;

            // Calculate difference at split 0
            for (int c = l; c <= r; c++) {
                if (last[c] == -1)
                    continue;

                diff += (first[c] == 0);
                diff -= (last[c] > 0);

                // Difference increases at first and last occurrence
                if (first[c] > 0 && first[c] < n - 1)
                    events.push_back(first[c]);

                if (last[c] > 0 && last[c] < n - 1)
                    events.push_back(last[c]);
            }

            // Already balanced at the first split
            if (diff == 0) {
                ans.push_back(0);
                continue;
            }

            // Difference cannot decrease
            if (diff > 0) {
                ans.push_back(-1);
                continue;
            }

            sort(events.begin(), events.end());

            int result = -1;

            for (int i = 0; i < events.size();) {
                int pos = events[i];

                int count = 0;

                // Process all events at the same position
                while (i < events.size() && events[i] == pos) {
                    count++;
                    i++;
                }

                diff += count;

                if (diff == 0) {
                    result = pos;
                    break;
                }

                if (diff > 0)
                    break;
            }

            ans.push_back(result);
        }

        return ans;
    }
};
