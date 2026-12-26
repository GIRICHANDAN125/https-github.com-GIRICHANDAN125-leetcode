class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        int n = bulbs.size();
        int cnt = 1;
        for (int i = 0; i < n; i++) {
            if (i + 1 < n && bulbs[i] == bulbs[i + 1]) {
                cnt++;
            } else {
                if (cnt % 2 == 1) {
                    ans.push_back(bulbs[i]);
                }
                cnt = 1;
            }
        }
        return ans;
    }
};
