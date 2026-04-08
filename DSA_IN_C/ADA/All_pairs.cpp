#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
void G(int n,int cost[][3]){
    int a[n][3];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            a[i][j]= cost[i][j];
        }
    }
    for(int k=0;k<n;k++){
        for(int j=0;j<n;j++){
          for(int i=0;i<n;i++)  {
                if(a[i][j]!=INT_MAX && a[k][j]!=INT_MAX && a[i][j]>(a[i][k]+a[k][j])){
                    a[i][j]=min(a[i][j], a[i][k]+a[k][j]);
                }
            }
        }
    }
    cout<<"All pairs of matrix : "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int cost[3][3] = {{0,4,11},{6,0,2},{3,7,0}};
    G(3,cost);
    return 0;
}