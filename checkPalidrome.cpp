#include<iostream>
#include<string>
using namespace std;
bool isPalindrome(string str,int i){
    if(i>=str.size()/2)return true;
    char a = str[i];
    char b = str[str.size()-i-1];
    if(str[i]>='a' && str[i]<='z')
    a = str[i]-'a'+'A';
    if(str[str.size()-i-1]>='a' && str[str.size()-1-i]<='z')
    b = str[str.size()-i-1]-'a'+'A';
  //  cout<<a<<" "<<b<<endl;
    if(a!=b)return false;
    return isPalindrome(str,i+1);
}
int main(){
    string str;
    cin>>str;
    cout<<isPalindrome(str,0)<<endl;
}