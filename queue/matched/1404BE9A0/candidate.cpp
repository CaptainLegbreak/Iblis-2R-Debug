// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BE9A0
bool sub_00000001404BE9A0(unsigned char nArg1)
{
    if (g_0000000149D5F800)
    {
        return false;
    }
    if (g_0000000149D5F918)
    {
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = 0;
        sub_00000001404BD0C0();
    }
    return true;
}
