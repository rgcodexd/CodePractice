#include<iostream>
using namespace std;
class matrix{
    int **p ;
    int d1,d2;
    public:
        matrix(int x,int y);
        void get_element(int i,int j,int v){
            p[i][j]=v;
        }
        int & put_element(int i,int j){
            return p[i][j];
        }

};
matrix::matrix(int x,int y){
    d1=x;
    d2=y;
    p=new int *[d1];
    for(int i=0;i<d1;i++)
    p[i]=new int[d2];

}
int main(){
    int m,n;
    cout<<"size of mat";
    cin>>m>>n;
    matrix A(m,n);
    cout<<"enter elements";
    int i,j,v;
    for(int i;i<m;i++)    
        for(int i=0;i<n;i++){
            cin>>v;
            A.get_element(i,j,v);
        }
    cout<<"\n";
    cout<<A.put_element(1,2);
    return 0;

}