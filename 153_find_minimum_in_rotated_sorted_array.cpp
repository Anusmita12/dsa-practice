#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            int mid = (low + high) / 2;
            if (nums[mid] > nums[high]) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }
        return nums[low];
    }
};

int main() {
    Solution sol;

    vector<int> a = {4, 5, 6, 7, 0, 1, 2};
    vector<int> b = {3, 4, 5, 1, 2};
    vector<int> c = {11, 13, 15, 17};

    cout << sol.findMin(a) << endl;
    cout << sol.findMin(b) << endl;
    cout << sol.findMin(c) << endl;

    return 0;
}