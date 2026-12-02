#include<reg51.h> 

sbit wave = P1^0;

void delay(){
int i ,j;

for( i=0 ;i<300;i++){
 for( j=0;j<1275;j++);
}
}

void main(){ 
while(1){

wave = 1;
delay();

wave = 0;
delay();

}
}