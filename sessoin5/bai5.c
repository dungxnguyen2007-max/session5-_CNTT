#include<stdio.h>
int main(){
	int a;
	const int tien_ve = 20000;
	printf("age :");
	scanf("%d",&a);
	if(a<0){
		printf("so tuoi khong hop le");
	}else if(a>0 && a<6){
		printf("tien ve : 0 VND");
	}else if(a>6 && a<18){
		printf("tien ve : %.0f",tien_ve*(50/(float)100));
	}else if(a>19 && a<60){
		printf("tien ve : %d");
	}else if(a>60){
		printf("tien ve : %.2f",tien_ve*(70/(float)100));
	}else{
		printf("tuoi khong hop le");
	}
	
	
	return 0;
}
