#include<reg51.h>
sbit d1 = P3 ^0;
sbit d2 = P3^1;
sbit d3 = P3 ^2;
sbit d4 = P3 ^ 3;
void delay();
void main(){
	unsigned char seg[] = {
    0x3F, 0x06, 0x5B, 0x4F, 0x66,
    0x6D, 0x7D, 0x07, 0x7F, 0x6F};
	unsigned int i,j,a,b,c,d;
	while(1){
		for(i =0;i<=9999;i++){
			a = i /1000;
			b = (i/100)%10;
			c = (i /10)%10;
			d = i%10;
			for(j = 0;j<25;j++){
				d1 = 1;
				d2 = 1;
				d3 = 1;
				d4 = 1;
				P2 = seg[a];
				d1 = 0;
				delay();
				d1 = 1;
				P2 = seg[b];
				d2 = 0;
				delay();
				d2 = 1;
				P2 = seg[c];
				d3 = 0;
				delay();
				d3 =1;
				P2 = seg[d];
				d4 = 0;
				delay();
				d4 = 1;
			}
		}
	}
}
void delay(){
	unsigned int j;
	for(j = 0;j<200;j++);
}

				