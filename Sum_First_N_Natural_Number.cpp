#include<iostream>
using namespace std;
void sumPa(int n,int &sum){
    if(n <= 0)return ;
    sum += n;
    sumPa(n-1,sum);
    return ;
}
int sumF(int n){
    if(n<=0)return 0;
    return n + sumF(n-1);
}
int main(){
    int n;
    cin>>n;
    int sumP = 0;
    sumPa(n,sumP);
    cout<<sumP<<endl;
    cout<<sumF(n);

}