#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int best = 0;

        while (l < r) {
            int width = r - l;
            int h = min(height[l], height[r]);
            int water = width * h;

            if (water > best) {
                best = water;
            }

            if (height[l] < height[r]) {
                l++;
            }
            else {
                r--;
            }
        }

        return best;
    }
};

int main() {
    int n;
    cout << "Enter number of walls: ";
    cin >> n;

    vector<int> height(n);
    cout << "Enter the heights: ";
    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    Solution sol;
    cout << "Maximum water: " << sol.maxArea(height) << endl;

    return 0;
}