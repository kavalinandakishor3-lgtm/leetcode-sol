class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        int n = h.size();
        stack<int> s;
        int sol = 0;
        for (int i = 0; i <= n; i++) {
            int curr = (i == n) ? 0 : h[i];
            while (!s.empty() && h[s.top()] > curr) {
                int height = h[s.top()];
                s.pop();
                int width;
                if (s.empty()) {
                    width = i;
                }
                else {
                    width = i - s.top() - 1;
                }
                sol = max(sol, height * width);
            }
            s.push(i);
        }
        return sol;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();
        vector<int> h(c, 0);
        int ans = 0;
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (matrix[i][j] == '1') {
                    h[j]++;
                }
                else {
                    h[j] = 0;
                }
            }
            ans = max(ans, largestRectangleArea(h));
        }

        return ans;
    }
};
