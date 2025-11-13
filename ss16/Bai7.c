#include<stdio.h>
#include<string.h>
int main(){
	char a[100];
	printf("Nhap chuoi :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	int chucai=0 , chuso = 0 , kitu=0;
	for(int i=0;i<strlen(a);i++){
		if(a[i] >= 'a' && a[i] <= 'z' || a[i] >= 'A' && a[i] <= 'Z' ){
			chucai++;
		}else if('0' <= a[i] && a[i] <= '9'){
			chuso++;
		}else{
			kitu++;
		}
	}printf("So ky tu la chu cai : %d",chucai);
	printf("\n");
	printf("So ky tu la chu so : %d",chuso); 	
	printf("\n");
	printf("So ky tu dac biet : %d",kitu);
	return 0;
}
