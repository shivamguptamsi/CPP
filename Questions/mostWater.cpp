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

int mostWater(vector<int>& height){  //using "&" --> refrence and not using "&" -----> COPY
    int ans = 0, l = 0 , r = height.size()-1;
    while (l < r)
    {
        ans = max(ans, (r-l)*min(height[l],height[r]));
        l < r ? l++ : r--;
    };
    height.push_back(7); // we have use & so it will affect the original
    return ans;
    
};
int main()
{
    vector <int> height = {2,5,34,1,7,10};
    cout << mostWater(height) <<"\n";
    printVectorValues(height);
}

