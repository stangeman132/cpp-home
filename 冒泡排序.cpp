#include<iostream>
using namespace std;
int main(){
int arr[9];
int i=0;
for(i=0;i<9;i++)
	{
	cin>>arr[i];}
	cout<<"排序前的结果"<<endl; 
for(i=0;i<9;i++)
	{
cout<<" "<<arr[i];
}cout<<endl;
	for(int i=0;i<8;i++)//总共排序轮数
	{for(int j=0;j<8-i;j++)//内部循环轮数，即每次比较的次数 
	{if(arr[j]>arr[j+1]) {
		int temp=arr[j];
		arr[j]=arr[j+1];
		arr[j+1]=temp;
	}
	 } } cout<<"排序后的结果"<<endl; 
	for(i=0;i<9;i++)
	cout<<" "<<arr[i]; 
	
	
	
}
