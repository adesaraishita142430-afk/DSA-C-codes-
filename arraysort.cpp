//Array Programs
#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"enter the size of the array: "<<endl;
	cin>>n;
	int a[n];
	cout<<"enter the elements of the array:"<<endl;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
//	cout<<"array before sorting: "<<endl;
//	for(int i=0;i<n;i++){
//		cout<<a[i]<<" ";
//	}
//	int temp;
//	//now sorting..
//	for(int i=0;i<n;i++){
//		if(a[i]>a[i+1]){
//			temp=a[i];
//			a[i]=a[i+1];
//			a[i+1]=temp;
//		}
//	}
//	cout<<"after sorting array is: "<<endl;
//	for(int i=0;i<n;i++){
//		cout<<a[i]<<" ";
//	}
//
//// reversing the array
//cout<<endl<<"Reversed array: "<<endl;
//for(int i=n-1;i>=0;i--){
//	cout<<a[i]<<" ";
//}
// left rotation of array
int ls; 
cout<<endl<<"array after shifting to the left: "<<endl;
cout<<"enter the no. of time u want to shift the array to left:"<<endl;
cin>>ls;
for(int j=0;j<ls;j++){
int temp=a[0];
for(int i=0;i<n-1;i++)
{
	a[i]=a[i+1];
	
	}
	a[n-1]=temp;
}
cout<<"array after left shift :"<<endl;

	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	
	//Right shift by k times
	int rs;
	cout<<"enter the no. of times you want to right shift the array: "<<endl;
	cin>>rs;
	for(int j=0;j<rs;j++){
		int temp=a[n-1];
		for(int i=0;i<n-1;i++){
			a[i+1]=a[i];
		}
		a[0]=temp;
	}
	cout<<"array after right shift: "<<endl;
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	
}
