
#include <stdio.h>
int main(){
	long n;
	printf("Nhap so nguyen n: ");
	scanf("%ld",&n);
	
	printf("Nhap chu so x: ");
	int x;
	scanf("%d",&x);
	
	long temp = n;
	int count = 0, unit;
	
	while(temp>0){
		unit = temp%10;
		if(unit==x){
			count++;
		}
		temp = temp/10;
	}
	printf("Chu so %d xuat hien %d lan trong so %ld",x,count,n);
	
}


