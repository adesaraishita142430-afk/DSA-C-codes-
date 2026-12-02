#include<iostream>
using namespace std;
int main(){
    int a[4]={10,20,30,40};
    int key;
    cout<<"enter element to search:";
    cin>>key;
    for(int i=0;i<4;i++){
        if(key==a[i]){
            cout<<"element found at index: "<<i;
            return 0;
        }
    }
    cout<<"element not found.";
    return 0;


}
