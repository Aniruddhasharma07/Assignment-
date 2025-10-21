#include<stdio.h>
#include"arraylib.h"
int findMaxIndex(int arr[], int size){
	int k=arr[0];
	int j=0;
	for(int i=0;i<size;i++){
		if(arr[i]>k){
			k=arr[i];
			j=i;
		}
	}
	return j;
}
int findMinIndex(int arr[], int size){
	int k=arr[0];
	int j=0;
	for(int i=0;i<size;i++){
		if(arr[i]<k){
			k=arr[i];
			j=i;
		}
	}
	return j;
}
float findAverage(int arr[], int size){
	float e=0;
	for(int i=0;i<size;i++){
		e=e+arr[i];
	}
	e=e/size*1.0;
	return e;
}
void displayArray(int arr[],int size){
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}
void reverseArray(int arr[],int size){
	int arr1[size];
	int l=0;
	for(int i=size-1;i>=0;i--){
		arr1[l]=arr[i];
		l++;
	}
	for(int i=0;i<size;i++){
		arr[i]=arr1[i];
	}
}
void sortArray(int arr[],int size){
	int k,m=0;
	int arr1[size];
	for(int i=0;i<size;i++){
		k=arr[0];
		for(int j=0;j<size;j++){
			if(arr[j]>k){
				k=arr[j];
				m=j;
			}
		}
		arr[m]=0;
		arr1[size-(i+1)]=k;
	}
	for(int i=0;i<size;i++){
		arr[i]=arr1[i];
	}
}
int linearSearch(int arr[],int size,int value){
	for(int i=0;i<size;i++){
		if(arr[i]==value){
			return i;
		}
	}
	return -1;
}
