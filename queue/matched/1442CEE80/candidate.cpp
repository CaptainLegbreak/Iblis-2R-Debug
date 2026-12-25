// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014B8916CC;   // 0x000000014B8916CC
void sub_00000001442B6580();   // 0x00000001442B6580
void sub_00000001442B93D0();   // 0x00000001442B93D0
void sub_00000001443C3A30();   // 0x00000001443C3A30
void sub_00000001443CEE20();   // 0x00000001443CEE20

// 0x00000001442CEE80
void sub_00000001442CEE80()
{
    if (!*(volatile int*)&g_000000014B8916CC)
    {
        sub_00000001443CEE20();
        sub_00000001442B6580();
        sub_00000001442B93D0();
        sub_00000001443C3A30();
        g_000000014B8916CC = 1;
    }
}
