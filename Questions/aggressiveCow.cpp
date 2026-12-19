#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isValid(vector<int>& possibleValues, int max, int k){
    int lastDistance = possibleValues[0], divide = 1;
    for (int i = 1; i < possibleValues.size(); i++)//hmmmm
    {
        if (possibleValues[i] - lastDistance >= max)
        {
            divide++;
            lastDistance = possibleValues[i];
        }
        if (divide == k){
            return true;
        }
    }
    return false;
}
int maxDistance(vector<int>& position, int m) {
    sort(position.begin(), position.end());
    int ans = -1;
    int start = position[0], end=position[position.size()-1] - position[0];
    while (start<=end)
    {
        int mid = start + (end-start)/2;
        if (isValid(position, mid, m)){
            ans = mid;
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    
    return ans;
}
int main()
{
    vector<int> position = {1, 2, 3};
    int m = 3;
    cout << maxDistance(position, m) << endl;
    return 0;
}
