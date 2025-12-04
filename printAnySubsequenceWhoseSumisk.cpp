#include<iostream>
#include<vector>
using namespace std;
bool printSubSumTar(vector<int>& arr,int target,int i,int sum,vector<int>& temp){
    if(i == arr.size()){
        if(sum == target){
            for(int i=0;i<temp.size();i++)cout<<temp[i]<<" ";
            cout<<endl;
            return true;
        }
        return false;
    }
    // not pick
    bool npick = printSubSumTar(arr,target,i+1,sum,temp);
    if(npick)return true;
    //pick
    temp.push_back(arr[i]);
    bool pick = printSubSumTar(arr,target,i+1,sum+arr[i],temp);
    temp.pop_back();
    if(pick)return true;
    return false;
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
