#include <stdio.h>
#include <stdlib.h>
#include <math.h>


/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int x,y;
	printf("kenarsayisigirin:");
	scanf("%d",&y);
	x=y;
	if (x==3){
	float a,b,c,ucevre,u,ualan;
	
	printf("ucgenin a kenarini giriniz : ");
	scanf("%f",&a);
	printf("ucgenin b kenarini giriniz : ");
	scanf("%f",&b);
	printf("ucgenin c kenarini giriniz : ");
	scanf("%f",&c);
	if((a+b>c && a-b<c) && (a+c>b && a-c<b) && (b+c>a && b-c<a) ){
		ucevre=a+b+c;
		u=ucevre/2;
		ualan=sqrt(u*(u-a)*(u-b)*(u-c));
		if(a==b && b==c && a==c){
			printf("eskenar ucgen cizdiniz\n");
			printf("alanı :%.2f\n",ualan);
			printf("cevre :%.2f",ucevre);
		}
		else if (!(a==b) && !(a==c) && !(b==c)){
			printf("cesit kenar ucgen cizdiniz\n");
			printf("alanı :%.2f\n",ualan);
			printf("cevre :%.2f",ucevre);
		}
		else{
			printf("ikiz kenar ucgen cizdiniz\n");
			printf("alanı :%.2f\n",ualan);
			printf("cevre :%.2f",ucevre);
		}
	}
	else{
		printf("bu olculerle ucgen cizemezsiniz");
	}
	}
	if(x==4){
	float k,kalan,kcevre;
	
	printf("karenin kenarini giriniz :");
	scanf("%f",&k);
	kalan=k*k;
	kcevre=k*4;
	printf("alani %f ",kalan);
	printf("cevresi %f ",kcevre);
	}
	return 0;
}
