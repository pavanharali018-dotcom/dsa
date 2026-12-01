#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
   int n=5;int i,j;
   int arr[n] = {12,3,45,9,22};
   
   for(i=0;i<n;i++){
      j=i;
    while(j>0 && arr[j-1]>arr[j]){
        swap(arr[j-1],arr[j]);
        j--;
    }
   }

   cout<<"Sorted Array:"<<endl;
   for(int k=0;k<n;k++){
    cout<<arr[k]<<endl;
   }

}