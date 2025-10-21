#include<stdio.h>
#include"mylib.h"
int isArmstrong(int num){
	int n=num,x=num,k,z,c,e=0;
	int a=0;
	while(n>0){
		a++;
		n=n/10;
	}
	while(x>0){
		z=a;
		c=1;
		k=x%10;
		while(z--){
			c=c*k;
		}
		e=e+c;
		x=x/10;
	}
	if(e==num){
		return 1;
	}
	else{
		return 0;
	}
}
int isAdams(int num){
	if(num==0){
		return 1;
	}
	int n=num,x=num,j=num,z,e=0,k;
	int a=0;
	while(x>0){
		x=x/10;
		a++;
	}
	int arr[a];
	int i=0;
	int f=a;
	f--;
	int d=1;
	while(f--){
		d=d*10;
	}
	while(j>0){
		arr[i]=j%10;
		j=j/10;
		i++;
	}
	for(int l=0;l<a;l++){
		z=arr[l]*d;
		d=d/10;
		e=e+z;
	}
	int v=e*e,o;
	o=v;
	a=0;
	while(o>0){
		o=o/10;
		a++;
	}
	f=a-1;
	d=1;
	while(f--){
		d=d*10;
	}
	e=0;
	while(v>0){
		k=v%10;
		z=k*d;
		d=d/10;
		e=e+z;
		v=v/10;
	}
	if(e==num*num){
		return 1;
	}
	else{
		return 0;
	}
}
int isPrimePalindrome(int num){
	int n=num,x=num,a=0;
	for(int i=2;i<n;i++){
		if(num%i==0){
			return 0;
		}
	}
	while(x>0){
		x=x/10;
		a++;
	}
	int arr[a];
	int i=0;
	while(n>0){
		arr[i]=n%10;
		n=n/10;
		i++;
	}
	int j=a-1;
	for(int l=0;l<=a/2-1;l++){
		if(arr[l]!=arr[j]){
			return 0;
		}
		j--;
	}
	return 1;
}