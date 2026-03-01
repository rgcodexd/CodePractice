#include<iostream>
using namespace std;
class prime{
    public:
        prime(int a){
            for(int i=1;i<(a/2);i++){
                if(a/i==0){
                    cout<<"prime";
                    
                }
                
                else
                    cout<<"not prime";
                
            break;
                    
            }

        }
};
int main(){
    prime p1(50);
    return 0;


}