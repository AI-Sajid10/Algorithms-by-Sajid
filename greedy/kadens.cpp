///Bismillahir Rahmanir Rahim
#include<bits/stdc++.h>
using namespace std;
void findMaxSubarray(vector<int> arr){
    int maxSum = arr[0];
    int currentSum = arr[0];
    int start = 0, end = 0, tempStart = 0;
    for(int i = 1; i < arr.size(); i++){
        if(currentSum < 0){
            currentSum = arr[i];
            tempStart = i;
        }else{
            currentSum += arr[i];
        }
        if(currentSum > maxSum){
            maxSum = currentSum;
            start = tempStart;
            end = i;
        }
    }
    cout << "Max Sum: "<< maxSum << endl;
    cout << "Index: "<< start << " to "<< end << endl;
    cout << "Subarray: ";
    for(int i = start; i <= end; i++){
        cout << arr[i] << " ";
    }
    cout << endl << endl;
}
int main()
{
    findMaxSubarray({-2, 1, -3, 4, -1, 2, 1, -5, 4});
    findMaxSubarray({-8, -3, -6, -2, -5, -4});
    findMaxSubarray({1, 2, 3, 4, 5});
}