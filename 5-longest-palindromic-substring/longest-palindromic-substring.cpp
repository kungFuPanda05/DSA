class Solution {
public:
    string longestPalindrome(string s) {
        string temp = "#";

        for (auto val : s) {
            temp += val;
            temp += '#';
        }

        int n = temp.size();
        int l = 0, r = 0;
        vector<int> dp(n, 1);

        int i = 0;
        int ma = 0;
        pair<int, int> pr = {-1, -1};

        while (i < n) {
            if (i <= r) {
                int mirror = l + r - i;
                dp[i] = min(dp[mirror], 2 * (r - i) + 1);
            }

            int left = i - dp[i] / 2 - 1;
            int right = i + dp[i] / 2 + 1;

            while (left >= 0 && right < n &&
                   temp[left] == temp[right]) {
                dp[i] += 2;
                left--;
                right++;
            }

            if (right - 1 > r) {
                l = left + 1;
                r = right - 1;
            }

            if (dp[i] > ma) {
                ma = dp[i];
                pr = {left + 1, right - 1};
            }

            i++;
        }

        return s.substr(pr.first / 2, ma / 2);
    }
};