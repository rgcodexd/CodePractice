#include<iostream>
using namespace std;
int cal(int *p){
        int a;
        if(*p==0 ||*p==1)
            return 1;
        else
            a=(*p)*(*p-1);
            return a;
    }
int main(){
    int b;
    int n;
    cout<<"enter a no\n";
    cin>>n;
    b=cal(&n);
    cout<<"fac\n"<<b;
    return 0;
    

    
} 
