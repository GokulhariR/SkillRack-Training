// 6. Bubble Sort

#include <bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={5,1,4,2,8};
    int n=5;

    cout<<"Original: ";
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    cout<<endl;

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    cout<<"Sorted: ";
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    cout<<endl;

    return 0;
}