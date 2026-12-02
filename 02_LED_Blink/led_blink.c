#include <REG51.H>

void delay(unsigned int time)
{
    unsigned int i, j;

    for(i = 0; i < time; i++)
    {
        for(j = 0; j < 1000; j++);
    }
}

void main()
{
    while(1)
    {
        P0 = 0x00;   // All pins LOW
        delay(100);

        P0 = 0xFF;   // All pins HIGH
        delay(500);
    }
}
