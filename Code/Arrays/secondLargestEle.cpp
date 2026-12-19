#include<iostream>
#include<bits/stdc++.h>
using namespace std;

//Optimal solution
int SecondLargest(vector<int>&arr){
    int slargest=-1;int largest=arr[0];
    for(int i=1;i<arr.size();i++){
       if(arr[i]>largest){
        slargest=largest;
        largest=arr[i];
       }
       else if(arr[i]<largest && arr[i]>slargest){
          slargest=arr[i];
       }
    }
    return slargest;
}

int main(){
    vector<int>arr={1,6,4,9,2,7};
    int result = SecondLargest(arr);
    cout<<"Second Largest element from array: "<<result;
}