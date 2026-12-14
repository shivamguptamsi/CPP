#include <iostream>
#include <vector>
using namespace std;

bool isvalid(vector<int>& possibleValues, int max, int k){
    int assignValue = 0, divide = 1;
    for (int i = 0; i < possibleValues.size(); i++)
    {
        if (possibleValues[i] > max) return false;
        if (assignValue + possibleValues[i] <= max)
        {
            assignValue += possibleValues[i];
        }
        else{
            divide++;
            assignValue = possibleValues[i];
        }
    }
    return divide > k ? false : true;
}
int splitArray(vector<int>& nums, int k) {
    int sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        sum += nums[i];
    }
    int ans = -1;
    int start = 0, end=sum;
    while (start<=end)
    {
        int mid = start + (end-start)/2;
        if (isvalid(nums, mid, k)){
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
    cout << splitArray(nums, k) << endl;
    
    return 0;
}
