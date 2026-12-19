#include <vector>
#include <algorithm>
#include <cstdint>

using namespace std;

class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        const int n = values.size();
        
        // Pack (value, label) into a single 32-bit integer:
        // Upper 16 bits = value, Lower 16 bits = label
        vector<uint32_t> items(n);
        for (int i = 0; i < n; ++i) {
            items[i] = (static_cast<uint32_t>(values[i]) << 16) | static_cast<uint32_t>(labels[i]);
        }
        
        // Sort in descending order by value
        sort(items.begin(), items.end(), greater<uint32_t>());
        
        // Stack-allocated frequency array based on constraint: 0 <= labels[i] <= 20000
        uint16_t cnt[20001] = {0};
        int ans = 0;
        
        for (int i = 0; i < n && numWanted > 0; ++i) {
            int val = items[i] >> 16;
            int lbl = items[i] & 0xFFFF;
            
            if (cnt[lbl] < useLimit) {
                ++cnt[lbl];
                ans += val;
                --numWanted;
            }
        }
        
        return ans;
    }
};