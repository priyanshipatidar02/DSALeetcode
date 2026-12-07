class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string str = "";
        int low = 0;
        int high = strs.size() - 1;
        int n = min(strs[low].size(), strs[high].size());
        for (int i = 0; i < n; i++) {
            if (strs[low][i] == strs[high][i]) {
                str += strs[low][i];
            } else {
                break;
            }
        }
        return str;
    }
};