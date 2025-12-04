#include<iostream>
#include<vector>
using namespace std;
void reverse(vector<int>& arr,int i,int n){
    if(i == n)return ;
    int ele = arr[i];
    reverse(arr,i+1,n);
    arr[n-i-1] = ele;
    return ;
}

void reverseSwap(vector<int>& arr,int l,int r){
    if(l>=r)return ;
    swap(arr[l],arr[r]);
    reverseSwap(arr,l+1,r-1);

}


int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    cout<<endl;
    for(int i=0;i<n;i++)cout<<arr[i]<<" ";
    cout<<endl;
    reverse(arr,0,n);
    for(int i=0;i<n;i++)cout<<arr[i]<<" ";
    cout<<endl;
    reverseSwap(arr,0,n-1);
    for(int i=0;i<n;i++)cout<<arr[i]<<" ";
    
}