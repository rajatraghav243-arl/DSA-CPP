#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int secondlargest(vector<int>& arr){
    int largest = INT_MIN;
    int second = INT_MIN;

    for(int i = 0; i<arr.size(); i++){
        if(arr[i] > largest){
            second = largest;
            largest = arr[i];
        }
        else if (arr[i]>second && arr[i]!=largest){
            second = arr[i];
        }

    }
    return (second == INT_MIN) ? -1:second;
}

int main(){
    vector<int> arr = {10,2,40,80,30,43,54};

    int second = secondlargest(arr);
    cout << second<<endl;
}