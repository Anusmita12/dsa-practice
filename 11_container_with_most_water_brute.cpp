#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int best = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int width = j - i;
                int h = min(height[i], height[j]);
                int water = width * h;

                if (water > best) {
                    best = water;
                }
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