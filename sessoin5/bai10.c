#include<stdio.h>
int main(){
	float kwh,tien_bac_thang = 0,tien_dien;
	int loai_ho;
	 printf("so dien :");
	 scanf("%f", &kwh);

	 printf("loai ho :");
	 scanf("%d",&loai_ho);

	 if(kwh <=50){
	 	tien_bac_thang = kwh * 1500; 
	 }else if(kwh > 50 && kwh <= 100){
	 	tien_bac_thang = 50 * 1500  + (kwh - 50) * 2000;
	 }else if(kwh > 100 && kwh<= 200){
	 	tien_bac_thang = 50 * 1500 + 50 * 2000 + (kwh -100) * 2500;
	 }else{
	 	tien_bac_thang = 50 * 1500 +50 * 2000 + 100 * 2500 + (kwh - 200) * 3000;
	 }
	  switch(loai_ho){
	  	case 1 :
	  		tien_dien = tien_bac_thang * 0.05 + tien_bac_thang ;
	  		printf("tien dien : %.0f\n",tien_dien);
	  	break;
	  	case 2 :
	  		tien_dien = tien_bac_thang * 0.10 + tien_bac_thang;
	  		printf("tien dien : %.0f\n",tien_dien);
	  	break;
	  	case 3 :
	  		tien_dien = tien_bac_thang * 0.08 + tien_bac_thang;
	  		printf("tien dien : %.0f\n",tien_dien);
	  	break;
	  	default:
            printf("Loai ho khong hop le\n");
	  }
		printf("tien bac thang : %.0f\n",&tien_bac_thang);
	return 0;
}
