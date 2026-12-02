#include<reg51.h>

void main(){

unsigned char num1 = 0x25;
unsigned char num2 = 0x15;

unsigned char sum;

sum = num1+num2;

P1 = sum;

while(1);

}