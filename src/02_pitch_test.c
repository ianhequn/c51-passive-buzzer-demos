#include <REGX52.H>

sbit Buzzer = P2^5;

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

void main(void)
{
    while (1)
    {
        Buzzer_Tone(500, 500);
        DelayUs(30000);

        Buzzer_Tone(250, 500);
        DelayUs(30000);

        Buzzer_Tone(125, 500);
        DelayUs(30000);
    }
}
