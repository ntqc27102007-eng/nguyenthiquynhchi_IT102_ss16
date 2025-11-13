#include<stdio.h>
#include<string.h>
int main(){
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	int count=0;
	for(int i=0;i<strlen(a);i++){
		if(a[i] >= 'a' && a[i] <= 'z' || a[i] >= 'A' && a[i] <= 'Z' ){
			count++;
		}
	}printf("So phan tu la chu cai : %d",count);
}
