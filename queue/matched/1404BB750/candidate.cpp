// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern unsigned short g_0000000149D5F808;   // 0x0000000149D5F808
extern unsigned short g_0000000149D5F80A;   // 0x0000000149D5F80A
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern void* g_0000000149D5F930;   // 0x0000000149D5F930
void sub_0000000140482CB0(int, int, unsigned short);   // 0x0000000140482CB0
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BDCF0(unsigned short);   // 0x00000001404BDCF0
bool sub_00000001404BE690(int, int, int);   // 0x00000001404BE690
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4D0(UNIT*, unsigned short, void*);   // 0x00000001405FA4D0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BB750
bool sub_00000001404BB750(unsigned char nArg1)
{
    if (g_0000000149D5F930)
    {
        sub_000000014069F3A0(g_0000000149D5F930);
        g_0000000149D5F930 = 0;
    }
    if (!sub_00000001404B9350())
    {
        sub_00000001404BD0C0();
        return true;
    }
    unsigned short nLocal1 = g_0000000149D5F808;
    void* pLocal2 = sub_00000001404B9350();
    sub_00000001405FA4D0((UNIT*)pLocal2, nLocal1, (void*)sub_00000001404BE690);
    sub_00000001404BDCF0(g_0000000149D5F808);
    if (g_0000000149D5F80A == 0xFFFF)
    {
        sub_00000001404BD9A0(0);
    }
    else
    {
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)sub_00000001404BE690, 0);
    }
    sub_0000000140482CB0(g_0000000149D5F8BC, 1, g_0000000149D5F808);
    return true;
}
