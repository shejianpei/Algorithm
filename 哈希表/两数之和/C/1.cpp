#include<iostream>
#include<vector>
#include<map>

using namespace std;

vector<int> twoSum(vector<int>& nums, int target){
    map<int,int> num_map; // key: number, value: index
    for(int i=0;i<nums.size();i++){
        int complement = target - nums[i];
        if(num_map.find(complement)!=num_map.end()){
            return {num_map[complement],i};
        }
        num_map[nums[i]] = i;
    }
    return {};
}


int main(){
    vector<int> nums(4);
    for(int i=0;i<4;i++){
        cin>>nums[i];
    }
    int target = 9;
    vector<int> result = twoSum(nums,target);
    cout<<"Indices: ";
    for(int index : result){
        cout<<index<<" ";
    }
    return 0;
}