#include <iostream>
#include <vector>
using namespace std;

int singleNonDuplicate(vector<int>& nums) {

    while (nums.size() > 1)
    {
        int start = 0, end = nums.size()-1;
        int mid = start + (end-start)/2;

        if (mid+1 < nums.size() && nums[mid] == nums[mid+1])
        {
            nums.erase(nums.begin()+mid, nums.begin()+mid+2);
            continue;
        }

        if (mid > 0 && nums[mid] == nums[mid-1])
        {
            nums.erase(nums.begin()+mid-1, nums.begin()+mid+1);
            continue;
        }

        return nums[mid];
    }

    return nums[0];
};
int main()
{
    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    cout << singleNonDuplicate(nums) << endl;
    return 0;
}

