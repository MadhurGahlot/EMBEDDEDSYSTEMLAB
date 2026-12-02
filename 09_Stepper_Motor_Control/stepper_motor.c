#include<reg51.h>
void delay(int ms){
   unsigned int i, j;
   for(i = 0; i<ms; i++){ // Outer for loop for given milliseconds value
      for(j = 0; j< 1275; j++){       //execute in each milliseconds;
       }
   }
}
void main(){
	int rot_angle[] = {0x08,0x04,0x02,0x01};  //wave drive mode 
  //int rot_angle[] = {0x0C,0x06,0x03,0x09};   // full drive mode
 //	int rot_angle[] = {0x08,0x0C,0x04,0x06,0x02,0x03,0x01,0x09};  //half drive mode
   int i;
   while(1){
     
      for(i = 0; i<4; i++){
         P2 = rot_angle[i];
         delay(100);
      }
   }
}
