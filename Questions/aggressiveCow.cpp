#include <iostream>
#include <vector>
using namespace std;
bool isvalid(vector<int>& possibleValues, int max, int k){
    int maxDistance = 0, divide = 1;
    for (int i = 0; i < possibleValues.size(); i++)//hmmmm
    {
        if (possibleValues[i] > max) return false;
        if (possibleValues[i] >= max)
        {
            maxDistance += possibleValues[i];
        }
        else{
            divide++;
            maxDistance = possibleValues[i];
        }
    }
    return divide > k ? false : true;
}
int maxDistance(vector<int>& position, int m) {
    int sum = 0;
    for (int i = 0; i < position.size(); i++)
    {
        sum += position[i];
    }
    int ans = -1;
    int start = position[0], end=position[-1];
    while (start<=end)
    {
        int mid = start + (end-start)/2;
        if (isvalid(position, mid, m)){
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
    vector<int> position = {1, 2, 3, 4, 7};
    int m = 3;
    cout << maxDistance(position, m) << endl;
    return 0;
}
