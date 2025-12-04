#include<iostream>
#include<vector>
using namespace std;

void printSub(vector<int> arr,int i,vector<int>& temp){
    if(i == arr.size()){
        cout<<"{ ";
        for(int i=0;i<temp.size();i++)cout<<temp[i]<<" ";
        cout<<"}"<<endl;
        return ;
    }
    // not pick
    printSub(arr,i+1,temp);

    temp.push_back(arr[i]);
    printSub(arr,i+1,temp);
    temp.pop_back();
    return ;
}

int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    vector<int>temp;
    printSub(arr,0,temp);
}