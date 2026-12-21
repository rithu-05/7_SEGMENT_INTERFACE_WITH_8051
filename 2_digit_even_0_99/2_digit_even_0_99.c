#include<reg51.h>
sbit d1 = P3 ^0;
sbit d2 = P3 ^1;
void delay();
void main(){
	unsigned char seg[] = {0x3F, 0x06, 0x5B, 0x4F, 0x66,0x6D, 0x7D, 0x07, 0x7F, 0x6F};
	unsigned int i,j;
	while(1){
		for(i =0;i<100;i=i+2){
			for(j = 0;j<100;j++){
				d1 = 1;
				d2 = 1;
				P2 = seg[i/10];
				d1 =0;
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
	unsigned int j;
	for(j = 0;j<200;j++);
}

	