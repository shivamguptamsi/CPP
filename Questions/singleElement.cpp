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
int singleNonDuplicateMoreEfficent(vector<int>& nums) {
    int n = nums.size();
    if (n==1) return nums[0];
    int start = 0 , end = n-1;
    while (start <= end)
    {
        int mid = start + (end-start)/2;
        if (mid == 0 && nums[0] != nums[1]) return nums[mid];
        if (mid == n-1 && nums[n-1] != nums[n-2]) return nums[mid];
        if (nums[mid-1] != nums[mid] && nums[mid] != nums[mid+1]) return nums[mid];
        if (mid % 2 == 0){
            if (nums[mid-1] == nums[mid]){
                end = mid -1;
            }else{
                start = mid+1;
            }
        }else {
                if (nums[mid-1] == nums[mid]){
                    start = mid + 1;
                }else{
                    end = mid + 1;
                }
        }
        
    }
    
}
int main()
{
    vector<int> nums = {1, 1, 7};
    cout << singleNonDuplicate(nums) << endl;
    cout << singleNonDuplicateMoreEfficent(nums) << endl;
    cout << 3/2 << endl;
    return 0;
}

