#include<stdio.h>
int main(){
	int diem_trung_binh;
	printf("diem_trung_binh :");
	scanf("%d",&diem_trung_binh);
	if(diem_trung_binh < 5 ){
		printf("hoc luc : yeu\n");
	}else if(diem_trung_binh >= 5 && diem_trung_binh < 6.5 ){
		printf("hoc luc : trung binh\n");
	}else if(diem_trung_binh >= 6.5 && diem_trung_binh < 8){
		printf("hoc luc : kha\n");
	}else{
		printf(" hoc luc : gioi\n");
	}
	
	
	return 0;
}
