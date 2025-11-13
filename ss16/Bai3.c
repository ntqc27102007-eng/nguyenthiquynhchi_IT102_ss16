#include<stdio.h>
#include<string.h>
int main(){
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	for(int i=strlen(a) - 1; i >=0 ;i--){
		if(a[i]==' '){
			continue;
		}else{
			printf("%c ",a[i]);
		}
	}return 0;
}
