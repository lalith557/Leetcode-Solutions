class Solution {
public:
    int findLucky(std::vector<int>& arr) {
        int r = -1;
        for (int c : arr) {
            int count = 0;
            for (int x : arr) {
                if (x == c) count++;
            }
            if (count == c) r = std::max(r, c);
        }
        return r;
    }
};