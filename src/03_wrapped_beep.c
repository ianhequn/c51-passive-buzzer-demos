#include <REGX52.H>

sbit Buzzer = P2^5;

void DelayMs(unsigned int ms)
{
    unsigned int i, j;

    for (i = 0; i < ms; i++)
    {
        for (j = 0; j < 123; j++);
    }
}

void DelayUs(unsigned int us)
{
    while (us--);
}

void Buzzer_Tone(unsigned int half_period, unsigned int time_ms)
{
    unsigned long i;
    unsigned long count;

    count = (unsigned long)time_ms * 1000 / (half_period * 2);

    for (i = 0; i < count; i++)
    {
        Buzzer = 1;
        DelayUs(half_period);
        Buzzer = 0;
        DelayUs(half_period);
    }
}

void Buzzer_Beep(unsigned int time_ms)
{
    Buzzer_Tone(250, time_ms);
}

void main(void)
{
    while (1)
    {
        Buzzer_Beep(100);
        DelayMs(100);

        Buzzer_Beep(100);
        DelayMs(100);

        Buzzer_Beep(100);
        DelayMs(1000);
    }
}
