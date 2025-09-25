#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


vector<vector<int>> fourSum(vector<int>& nums, int target){
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    int n = nums.size();
    for(int k = 0;k<n;k++){
        //剪枝
        if(nums[k] > 0 && nums[k] > 0) break;
        if(k > 0 && nums[k] == nums[k-1]) continue; //去重
        for(int i = k+1;i<n;i++){
            //二级剪枝
            if(nums[k] + nums[i]>target && nums[k]+nums[i]>0) break;
            if(i>k+1 && nums[i] == nums[i-1]) continue; //二级去重
            int left = i+1, right = n-1;
            while(left < right){
                int sum = nums[k] + nums[i] + nums[left] + nums[right];
                if(sum == target){
                    result.push_back({nums[k], nums[i],nums[left],nums[right]});
                    while(right > left && nums[right] == nums[right-1]) right--; //三级去重
                    while(right > left && nums[left] == nums[left+1]) left++; //三级去重
                    right--;
                    left++;
                }else if(sum < target){
                    left++;
                }else{
                    right--;
                }
            }
        }
    }
}


int main(){
    vector<int> nums = {1, 0, -1, 0, -2, 2};
    int target = 0;
    vector<vector<int>> result = fourSum(nums, target);
    for(const auto& quadruplet : result){
        cout << "[";
        for(int num : quadruplet){
            cout << num << " ";
        }
        cout << "]" << endl;
    }
    return 0;
}