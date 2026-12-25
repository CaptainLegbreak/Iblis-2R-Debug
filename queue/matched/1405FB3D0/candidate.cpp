// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149E815FC;   // 0x0000000149E815FC
extern unsigned short g_0000000149E81608;   // 0x0000000149E81608
extern int g_0000000149E81620;   // 0x0000000149E81620
extern void* g_0000000149E81630;   // 0x0000000149E81630
void sub_0000000140482CB0(int, int, unsigned short);   // 0x0000000140482CB0
void sub_00000001405FB9C0(void**);   // 0x00000001405FB9C0

// 0x00000001405FB3D0
void sub_00000001405FB3D0()
{
    if (g_0000000149E81630)
    {
        sub_00000001405FB9C0((void**)g_0000000149E81630);
        g_0000000149E81630 = 0;
    }
    if (g_0000000149E81620)
    {
        sub_0000000140482CB0(g_0000000149E815FC, 2, g_0000000149E81608);
        g_0000000149E81620 = 0;
    }
}
