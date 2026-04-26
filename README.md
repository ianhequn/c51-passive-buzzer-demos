# C51 Passive Buzzer Demos

一组 51 单片机无源蜂鸣器学习 demo，重点理解“无源蜂鸣器不是拉高就响，而是要不断翻转 IO 形成方波”。

## What I Learned

- ULN2003 只负责驱动电流，不会自动产生声音频率。
- `HalfPeriod` 控制音高，`TimeMs` 控制响多久。
- 软件延时适合理解原理，但频率不够稳定。
- 更标准的方式是用定时器中断翻转 IO，CPU 不需要一直被延时循环占住。

## Files

- `src/01_basic_tone.c`: basic 2kHz tone demo
- `src/02_pitch_test.c`: compare different frequencies
- `src/03_wrapped_beep.c`: wrap tone and beep functions
- `src/04_timer_interrupt_buzzer.c`: generate square wave with Timer0 interrupt

## Hardware Assumption

- Passive buzzer driven through ULN2003
- Control pin: `P2^5`

Adjust the pin definition according to the actual circuit.
