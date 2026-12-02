#include <reg51.h>

void delay(unsigned int time)
{
    unsigned int i, j;
    for(i = 0; i < time; i++)
    {
        for(j = 0; j < 1000; j++);
    }
}

void main(void)
{
    unsigned char arr[10] = {
        0x3F, // 0
        0x06, // 1
        0x5B, // 2
        0x4F, // 3
        0x66, // 4
        0x6D, // 5
        0x7D, // 6
        0x07, // 7
        0x7F, // 8
        0x6F  // 9  <-- corrected (was 0x67)
    };

    unsigned char i;

    while(1)
    {
        for(i = 0; i < 10; i++)
        {
            P2 = arr[i];   // send digit to 7-segment
            delay(100);
        }
    }
}
