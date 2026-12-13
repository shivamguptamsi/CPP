#include <iostream>
#include <vector>

using namespace std;
int search(vector<int>& nums, int target) {
    int start = 0 , end=nums.size()-1, mid= start + (end-start)/2;
    if (start < target < mid)
    {
        end = mid;
    }
    
};
int main()
{
    
    
}

