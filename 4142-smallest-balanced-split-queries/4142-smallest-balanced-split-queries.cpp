
class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.size();

        vector<int> first(26, n);
        vector<int> last(26, -1);

        // First and last occurrence of each character
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            first[c] = min(first[c], i);
            last[c] = i;
        }

        vector<int> ans;

        for (auto &q : queries) {
            int l = q[0] - 'a';
            int r = q[1] - 'a';

            vector<pair<int, int>> events;
            int distinct = 0;

            for (int c = l; c <= r; c++) {
                if (last[c] == -1) continue;

                distinct++;

                events.push_back({first[c], 1});
                events.push_back({last[c], 1});
            }

            // No matching characters
            if (distinct == 0) {
                ans.push_back(0);
                continue;
            }

            sort(events.begin(), events.end());

            int diff = -distinct;
            int result = -1;

            for (int i = 0; i < events.size();) {
                int pos = events[i].first;

                while (i < events.size() && events[i].first == pos) {
                    diff++;
                    i++;
                }

                if (pos < n - 1 && diff == 0) {
                    result = pos;
                    break;
                }
            }

            ans.push_back(result);
        }

        return ans;
    }
};
