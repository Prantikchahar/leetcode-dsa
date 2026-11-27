/* we have to return the indices of two distinct element whose sum is equal to target---

INTUITION---
--> instead of searching for two numbers directly , fix one number and ask:
      WHAT NUMBER DO I NEED TO REACH TARGET
suppose, current element is x ,then:
     number = target - x 

--> now problem is "have i already encountered this number ?" --so for that we can use hash 
    map to remember previously visited numbers and indices */ 

#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
    vector<int> twoSum(vector<int>& nums,int target){
        unordered_map<int,int> mp; 
        for(int i=0;i<nums.size();i++){
            //find the number 
            int number = target-nums[i];
            //check if the required number was already visited
            if(mpp.find(number)!=mp.end()){
                //return the index of the number and current index
                return {mp[number],i};
            }
            //store the current number with its index for future lookup
            mp[nums[i]] = i;
        }
        //no valide pair found
        return {};
    }
};

int main(){
    solution sol:
    //number of test cases 
    int t;
    cin>> t;
    while(t--){
        int n,target;
        cin>>n>>target;

        vector<int> nums(n);
        //input array elements
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        //call two sum function
        vector<int> ans = sol.twoSum(nums,target);
        //pprint resulting indices
        cout<<"["<<ans[0]<<","<<ans[1]<<"]\n";
    }
    return 0;
}