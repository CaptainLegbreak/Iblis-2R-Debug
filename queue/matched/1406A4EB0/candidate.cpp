// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149E89D48;   // 0x0000000149E89D48
extern int g_0000000149E89D64;   // 0x0000000149E89D64
void sub_0000000140348680(int);   // 0x0000000140348680
void sub_0000000140368D20();   // 0x0000000140368D20
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
void sub_0000000140482E50();   // 0x0000000140482E50
void sub_00000001404CE400();   // 0x00000001404CE400
void sub_00000001406A48A0(int);   // 0x00000001406A48A0
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001406A4EB0
int TradeWaitingForServer()
{
    if (g_0000000149E89D48 == 7)
    {
        if (g_0000000149E89D64 != -1 && (unsigned int)sub_0000000143701630() > (unsigned int)(g_0000000149E89D64 + 0x7530))
        {
            sub_00000001404CE400();
            g_0000000149E89D48 = 0;
            sub_00000001406A48A0(0);
            sub_0000000140482E50();
            sub_0000000140348680(0);
            sub_000000014036ADC0(1);
            sub_0000000140368D20();
        }
        return 1;
    }
    return 0;
}
