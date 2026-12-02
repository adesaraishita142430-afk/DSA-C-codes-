#include<iostream>
using namespace std;
int main(){
    //smallest most element should be at starting/left most position
    int a[6]={2,4,1,5,3,6};
    int minIndex;
    for(int i=0;i<6;i++){
            minIndex=i;
    for(int j=i;j<6;j++){
        if(a[j]<a[minIndex]){
            minIndex=j;
        }
    }

    int temp=a[i];
    a[i]=a[minIndex];
    a[minIndex]=temp;
    }
    cout<<"sorted array:";
    for(int i=0;i<6;i++){
        cout<<a[i]<<" ";
    }
}
