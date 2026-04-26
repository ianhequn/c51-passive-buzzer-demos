#include <REGX52.H>

sbit Buzzer = P2^5;

unsigned int ReloadValue = 0;

void Timer0_Init(void)
{
    TMOD &= 0xF0;
    TMOD |= 0x01;
    TH0 = 0xFF;
    TL0 = 0x00;
    ET0 = 1;
    EA = 1;
}

void Buzzer_SetFreq(unsigned int freq)
{
    unsigned long temp;

    temp = 11059200 / 12;
    temp = temp / freq;
    temp = temp / 2;

    ReloadValue = 65536 - temp;
    TH0 = ReloadValue / 256;
    TL0 = ReloadValue % 256;
}

void Buzzer_Start(void)
{
    TR0 = 1;
}

void Buzzer_Stop(void)
{
    TR0 = 0;
    Buzzer = 0;
}

void DelayMs(unsigned int ms)
{
    unsigned int i, j;

    for (i = 0; i < ms; i++)
    {
        for (j = 0; j < 123; j++);
    }
}

void main(void)
{
    Timer0_Init();

    while (1)
    {
        Buzzer_SetFreq(2000);
        Buzzer_Start();
        DelayMs(500);

        Buzzer_Stop();
        DelayMs(500);
    }
}

void Timer0_Routine(void) interrupt 1
{
    TH0 = ReloadValue / 256;
    TL0 = ReloadValue % 256;

    Buzzer = !Buzzer;
}
