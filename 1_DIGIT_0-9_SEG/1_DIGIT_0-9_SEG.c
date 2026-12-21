#include<reg51.h>
void delay();
void main(){
	unsigned char seg[] = {0x3F , 0X06 , 0X5B, 0X4F , 0X66, 0X6D, 0X7D , 0X07, 0X7F , 0X6F};
	while(1){
		unsigned int i;
		for(i = 0;i<10;i++){
			P2 = seg[9-i];
			delay();
		}
	}
}
void delay(){
	unsigned int j;
	for(j =0;j<35000;j++);
}