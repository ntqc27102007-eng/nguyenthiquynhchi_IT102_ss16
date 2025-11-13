#include<stdio.h>
#include<string.h>
int main(){
	printf("Nhap chuoi :");
	char a[100];
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	a[strcspn(a,"\n")] = '0';
	int count = 0;
	for(int i=0;i<strlen(a);i++){
		if(a[i]==' '){
			count++;
		}
	}printf("So tu : %d",count+1);
	return 0;
}
