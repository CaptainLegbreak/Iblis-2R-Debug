// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410078F0;
struct Object_1410078F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
void sub_00000001410005B0(void*);   // 0x00000001410005B0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0610(void*, void*);   // 0x0000000142EC0610
void sub_0000000142EC0710(void*, void*);   // 0x0000000142EC0710
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770

// 0x00000001410078F0
void sub_00000001410078F0(Object_1410078F0* pArg1)
{
    if (pArg1)
    {
        sub_0000000142EC0710(g_000000014AFC53F0, pArg1->p00);
        sub_0000000142EC0770(g_000000014AFC53F0, pArg1->p08);
        if (pArg1->p10)
            sub_0000000142EC0610(g_000000014AFC53F0, pArg1->p10);
        sub_0000000142EC03D0(g_000000014AFC53F0, pArg1->p18);
        sub_00000001410005B0(pArg1);
    }
}
