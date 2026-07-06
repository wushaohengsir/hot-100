#include <iostream>
#include <vector>
#include <algorithm>  

using namespace std;


class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int left;
        int  right;
        vector<vector<int>> k;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i] == nums [i-1])
                continue;
            left=i+1;
            right=nums.size()-1;
            while(left<right){
                if(nums[left]+nums[right]==-nums[i]){
                    k.push_back({nums[i],nums[left],nums[right]});
                    left++;  // 防止去重对标（i）导致错误 -1（i） ，-1
                    right--;
                    while(left<right && nums[left]==nums[left-1])
                        left++;
                    while(left<right && nums[right]==nums[right+1])
                        right--;
                   
                }
                else if(nums[left] + nums [right] <-nums[i])
                    left++;
                else
                    right--;
            }
        }

        return k;
    }
};


int main() {

    Solution sum;
    vector <int> q;
    int x;
    while (cin >> x) {
        q.push_back(x);
    }
    auto result = sum.threeSum(q);
    for (auto& triplet : result) {
        cout << "[" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "]" << endl;
    }

    return 0;
}