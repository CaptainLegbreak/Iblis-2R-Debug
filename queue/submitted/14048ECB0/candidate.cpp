// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EAE380;

extern void* g_0000000149D59EC0;   // 0x0000000149D59EC0
extern void* g_0000000149D59EC8;   // 0x0000000149D59EC8
void sub_0000000143EAC240(Object_143EAE380*);   // 0x0000000143EAC240

// 0x000000014048ECB0
void sub_000000014048ECB0()
{
    if (g_0000000149D59EC0)
    {
        sub_0000000143EAC240((Object_143EAE380*)g_0000000149D59EC0);
        g_0000000149D59EC0 = 0;
    }
    if (g_0000000149D59EC8)
    {
        sub_0000000143EAC240((Object_143EAE380*)g_0000000149D59EC8);
        g_0000000149D59EC8 = 0;
    }
}
