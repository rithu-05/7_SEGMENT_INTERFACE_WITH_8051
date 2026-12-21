#include<reg51.h>
void delay();
void main(){
	unsigned char seg[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66,0x6D, 0x7D, 0x07, 0x7F, 0x6F};
	unsigned int i;
	while(1){
		for(i = 0;i<10;i++){
			if(i%2 == 0){
				P2 = seg[i];
				delay();
			}
		}
	}
}
void delay(){
	unsigned int j;
	for(j = 0;j<35000;j++);
}