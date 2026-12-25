// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned short g_0000000149D5F808;   // 0x0000000149D5F808
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern void* g_0000000149D5F930;   // 0x0000000149D5F930
void sub_0000000140482CB0(int, int, unsigned short);   // 0x0000000140482CB0
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BB690
bool sub_00000001404BB690(unsigned char nArg1)
{
    if (g_0000000149D5F930)
    {
        sub_000000014069F3A0(g_0000000149D5F930);
        g_0000000149D5F930 = 0;
        sub_0000000140482CB0(g_0000000149D5F8BC, 1, g_0000000149D5F808);
    }
    sub_00000001404BD0C0();
    return true;
}
