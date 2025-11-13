#include<stdio.h>
#include<string.h>
int main(){
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a, "\n")] = '\0';
	printf("ket qua :\n");
	for(int i=0;i<strlen(a);i++){
		int dem = 1;
		if(a[i]==' ') continue;
		for(int j=i+1;j<strlen(a);j++){
			if(a[i] == a[j]){
				dem++;
				a[j] = ' ';
			}
		}
		printf("%c : %d \n",a[i],dem);
	}
	return 0;
}
