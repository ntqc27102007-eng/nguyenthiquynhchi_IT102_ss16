#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("Nhap vao chuoi :");
	fgets(str,sizeof(str),stdin);
	printf("Chuoi vua nhap la : %s",str);
	printf("Do dai cua chuoi : %d",(int)strlen(str));
	return 0;
}
