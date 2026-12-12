#include <iostream>
#include <vector>

using namespace std;
void printVectorValues(vector <int>& vec){
    for (int numbers : vec)
    {
        cout << numbers << " ";
    }
    cout << endl;
    
} 
vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
        vector<int> ans(n, 1);
        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * nums[i - 1];
        }
        int suffix = 1;

        for (int i = n - 2; i >= 0; i--) {
            suffix *= nums[i + 1];
            ans[i] *= suffix;
        }

        return ans;
}
int main()
{
    vector <int> vect = {2,5,34,1,7,10};
    // productExceptSelf(vect);
    // printVectorValues(vect);
    
}
