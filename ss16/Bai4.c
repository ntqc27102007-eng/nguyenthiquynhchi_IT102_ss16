#include<stdio.h>
#include<string.h>
int main(){
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	char b[2];
	printf("Nhap ki tu muon tim :");
	scanf("%c",&b[0]);
	int count = 0;
	for(int i=0;i<strlen(a);i++){
		if(a[i]==b[0]){
			count++;
		}
	}if(count == 0){
		printf("Khong tim thay phan tu ");
	}else{
		printf("Phan tu [%c] xuat hien %d lan ",b[0],count);
	}return 0;
}
