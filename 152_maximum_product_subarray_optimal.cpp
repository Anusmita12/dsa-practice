#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curmax = nums[0];
        int curmin = nums[0];
        int best = nums[0];
        for(int i=1;i<nums.size();i++){
            int num = nums[i];
            int a = num;
            int b = num * curmax;
            int c = num * curmin;
            curmax = max(a,max(b,c));
            curmin = min(a,min(b,c));
            best = max(best,curmax);
            
    
        }
    return best;
    }
};