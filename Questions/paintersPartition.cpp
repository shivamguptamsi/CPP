#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int>& nums, int k, int maxTime){
    int assignValue = 0 , divide = 1;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] > maxTime) return false;
        if (assignValue + nums[i] <= maxTime)
        {
            assignValue += nums[i];
        }
        else{
            divide ++;
            assignValue = nums[i];
        }
        
    }
    return divide > k ? false : true;
}
int painterPartition(vector<int>& nums, int k){
    int totalTime = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        totalTime += nums[i];
    }
    int ans = -1;
    int start = 0, end = totalTime;
    while (start<=end)
    {
        int mid = start + (end-start)/2;
        if (isValid(nums, k, mid)){
            ans =mid;
            end = mid-1;
        }
        else{
            start = mid +1;
        }
    }
        
        return ans; 
}
int main()
{
    vector<int> nums = {7, 2, 5, 10, 8};
    int k = 2;
    cout << painterPartition(nums, k) << endl;
    return 0;
}
