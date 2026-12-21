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
            else if (nums[mid] < nums[high]) {
                high = mid;
            }
            else {
                high--;
            }
        }
        return nums[low];
    }
};

int main() {
    Solution sol;

    vector<int> a = {2, 2, 2, 0, 2};
    vector<int> b = {4, 5, 6, 7, 0, 1, 4};
    vector<int> c = {1, 3, 5};

    cout << sol.findMin(a) << endl;
    cout << sol.findMin(b) << endl;
    cout << sol.findMin(c) << endl;

    return 0;
}