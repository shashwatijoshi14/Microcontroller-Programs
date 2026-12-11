#include <lpc21xx.h>
#define LED_D0 1<<15
#define LED_D1 1<<16
#define LED_D2 1<<17
#define LED_D3 1<<18
#define LED_D4 1<<19
#define LED_D5 1<<20
#define LED_D6 1<<21
#define LED_D7 1<<22
void delay(void);
int main (void)
{
IODIR0 = LED_D0|LED_D1|LED_D2|LED_D3|LED_D4|LED_D5|LED_D6|LED_D7;
while (1)
{
IOSET0=LED_D0|LED_D1|LED_D2|LED_D3|LED_D4|LED_D5|LED_D6|LED_D7;
delay();
IOCLR0=LED_D0|LED_D1|LED_D2|LED_D3|LED_D4|LED_D5|LED_D6|LED_D7;
delay();
}
}
void delay(void)
{
unsigned int j;
for(j=0;j<1000000;j++);
return;
}