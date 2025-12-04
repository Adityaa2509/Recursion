#include<iostream>
#include<vector>
using namespace std;
void printSubSumTar(vector<int>& arr,int target,int i,int sum,vector<int>& temp){
    if(i == arr.size()){
        if(sum == target){
            for(int i=0;i<temp.size();i++)cout<<temp[i]<<" ";
            cout<<endl;
            return ;
        }
        return ;
    }
    // not pick
    printSubSumTar(arr,target,i+1,sum,temp);

    //pick
    temp.push_back(arr[i]);
    printSubSumTar(arr,target,i+1,sum+arr[i],temp);
    temp.pop_back();
    return ;
}
int main(){
int n;
cin>>n;
vector<int>arr(n);
for(int i=0;i<n;i++)cin>>arr[i];
int target;
cin>>target;
vector<int>temp;
printSubSumTar(arr,target,0,0,temp);


}
