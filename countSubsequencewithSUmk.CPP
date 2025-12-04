#include<iostream>
#include<vector>
using namespace std;
int printSubSumTar(vector<int>& arr,int target,int i,int sum,vector<int>& temp){
    if(i == arr.size()){
        if(sum == target){
            for(int i=0;i<temp.size();i++)cout<<temp[i]<<" ";
            cout<<endl;
            return 1;
        }
        return 0;
    }
    // not pick
    int npick = printSubSumTar(arr,target,i+1,sum,temp);
    //pick
    temp.push_back(arr[i]);
    int pick = printSubSumTar(arr,target,i+1,sum+arr[i],temp);
    temp.pop_back();
   // cout<<pick << "<->"<<npick <<endl;
    return pick + npick;
}
int main(){
int n;
cin>>n;
vector<int>arr(n);
for(int i=0;i<n;i++)cin>>arr[i];
int target;
cin>>target;
vector<int>temp;
cout<<printSubSumTar(arr,target,0,0,temp);

}
