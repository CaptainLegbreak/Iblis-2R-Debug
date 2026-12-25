// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014B8916C0;   // 0x000000014B8916C0
void sub_00000001442B6580();   // 0x00000001442B6580
void sub_00000001443B18A0();   // 0x00000001443B18A0

// 0x00000001442BB1A0
void sub_00000001442BB1A0()
{
    if (!*(volatile int*)&g_000000014B8916C0)
    {
        sub_00000001442B6580();
        sub_00000001443B18A0();
        g_000000014B8916C0 = 1;
    }
}
