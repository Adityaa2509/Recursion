#include<iostream>
using namespace std;
void print(int n){
    if(n==0){
        cout<<n<<"<-->";
        return ;
    }
    print(n-1);
    cout<<n<<"<-->";
    return ;
}
void printReverse(int n){
    if(n == 0){
        cout<<n<<endl;
        return ;
    }
    cout<<n<<"<-->";
    printReverse(n-1);
}

void printName(string name,int n){
    if(n == 5){
        cout<<name <<endl;
        return;
    }
    cout<<name<<endl;
    printName(name,n+1);
}
void printL(int i,int n){
    if(i>n)return ;
    cout<<i<<"<-->";
    printL(i+1,n);

}
void printR(int i,int n){
    if(i == 0)return ;
    cout<<i<<"<-->";
    printR(i-1,n);
}

void printB(int n){
    if(n == 0)return ;
    printB(n-1);
    cout<<n<<"<-->";
}
void printBR(int n){
    if(n==0)return ;
    cout<<n<<"<-->";
    printBR(n-1);
}

int main(){
    // int n;
    // cin>>n;
    // print(n);
    // cout<<endl;
    // printReverse(n);
    int n;
    cin>>n;
    //printName("Praveen",1);
    printL(1,n);
    cout<<endl;
    printR(n,n);
    cout<<endl;
    printB(n);
    cout<<endl;
    printBR(n);
}

