// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
void sub_00000001404BD0F0(unsigned char);   // 0x00000001404BD0F0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BE8C0
bool sub_00000001404BE8C0(unsigned char nArg1)
{
    if (g_0000000149D5F800)
    {
        return false;
    }
    if (g_0000000149D5F918)
    {
        sub_000000014069F3A0(g_0000000149D5F918);
        sub_0000000140601530(1, 0, 0, 0, 0);
        g_0000000149D5F918 = 0;
        sub_00000001404BD0F0(nArg1);
    }
    return true;
}
