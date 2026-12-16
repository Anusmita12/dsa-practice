#include <iostream>
#include <vector>
#include <set>
#include <unordered_set>
#include <algorithm>
#include <string>
using namespace std;

class BruteForce {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> st;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = j + 1; k < n; k++) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        vector<int> triple = {nums[i], nums[j], nums[k]};
                        sort(triple.begin(), triple.end());
                        st.insert(triple);
                    }
                }
            }
        }

        vector<vector<int>> ans(st.begin(), st.end());
        return ans;
    }
};

class HashSetApproach {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> st;

        for (int i = 0; i < n; i++) {
            unordered_set<int> seen;

            for (int j = i + 1; j < n; j++) {
                int target = -(nums[i] + nums[j]);

                if (seen.find(target) != seen.end()) {
                    vector<int> triple = {nums[i], nums[j], target};
                    sort(triple.begin(), triple.end());
                    st.insert(triple);
                }

                seen.insert(nums[j]);
            }
        }

        vector<vector<int>> ans(st.begin(), st.end());
        return ans;
    }
};

class TwoPointers {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                break;
            }
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int l = i + 1;
            int r = n - 1;

            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];

                if (sum < 0) {
                    l++;
                }
                else if (sum > 0) {
                    r--;
                }
                else {
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;

                    while (l < r && nums[l] == nums[l - 1]) {
                        l++;
                    }
                    while (l < r && nums[r] == nums[r + 1]) {
                        r--;
                    }
                }
            }
        }

        return ans;
    }
};

void printResult(const string& title, const vector<vector<int>>& result) {
    cout << title << ": ";

    if (result.empty()) {
        cout << "[]";
    }

    for (int i = 0; i < result.size(); i++) {
        cout << "[" << result[i][0] << ","
             << result[i][1] << ","
             << result[i][2] << "] ";
    }

    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> a = nums;
    vector<int> b = nums;
    vector<int> c = nums;

    BruteForce brute;
    HashSetApproach hashApproach;
    TwoPointers twoPointers;

    vector<vector<int>> r1 = brute.threeSum(a);
    vector<vector<int>> r2 = hashApproach.threeSum(b);
    vector<vector<int>> r3 = twoPointers.threeSum(c);

    printResult("Brute force  ", r1);
    printResult("Hash set     ", r2);
    printResult("Two pointers ", r3);

    return 0;
}