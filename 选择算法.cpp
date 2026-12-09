#include<iostream>
using namespace std;
int main(){
int arr[5]={300,350,200,400,250};
int max=0;
int  i=0;
for( i=0;i<=5;i++){
	if(arr[i]>max)
	max=arr[i];
	
}

cout<<max<<endl;	
	
	
}

