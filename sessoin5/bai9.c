#include<stdio.h>
int main(){
	float he_so_luong,luong,thuong;
	int so_ngay_cong,chuc_vu;
	
	printf("he so luong :");
	scanf("%f",&he_so_luong);
	
	printf("so ngay cong :");
	scanf("%d", &so_ngay_cong);
	
	printf("chuc vu :");
	scanf("%d",&chuc_vu);
	
	if(so_ngay_cong > 26){
		thuong = (so_ngay_cong - 26) * 200000;
	}
	float result = so_ngay_cong *160000 * he_so_luong + thuong;
	
	switch(chuc_vu){
		case 1 :
			luong = result + 500000;
		break;
		case 2 :
			luong = result + 1000000;
		break;
		case 3 :
			luong =  result + 2000000;
		break;
		default:
            printf("Chuc vu khong hop le\n");
		return;
	}
	printf("so tien luong khong hop le : %.2f",luong);
	
	
	return 0;
}
