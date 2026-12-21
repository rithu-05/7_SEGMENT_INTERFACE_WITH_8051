#include<reg51.h>
sbit d1 = P3^0;
sbit d2 = P3^1;
void delay();
void main(){
	unsigned char seg[] = {0x3F, 0x06, 0x5B, 0x4F, 0x66,0x6D, 0x7D, 0x07, 0x7F, 0x6F};
	int i,j;
	while(1){
		for(i=99;i>=0;i--){
			for(j = 99;j>=0;j--){
				d1 = 1;
				d2 = 1;
				P2 = seg[i/10];
				d1 = 0;
				delay();
				d1 = 1;
				d2 = 1;
				P2 = seg[i%10];
				d2 = 0;
				delay();
			}
		}
	}
}
void delay(){
	unsigned int i;
	for(i=0;i<200;i++);
}
						