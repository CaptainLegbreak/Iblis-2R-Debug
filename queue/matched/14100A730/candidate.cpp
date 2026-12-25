// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100A730;
struct Object_14100A730
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};

extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0550(void*, void*);   // 0x0000000142EC0550
void sub_0000000142EC0710(void*, void*);   // 0x0000000142EC0710
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770

// 0x000000014100A730
void sub_000000014100A730(Object_14100A730* pArg1)
{
    if (!pArg1)
        return;
    if (pArg1->p00)
        sub_0000000142EC0710(g_000000014AFC53F0, pArg1->p00);
    pArg1->p00 = nullptr;
    if (pArg1->p08)
        sub_0000000142EC0770(g_000000014AFC53F0, pArg1->p08);
    pArg1->p08 = nullptr;
    if (pArg1->p18)
        sub_0000000142EC03D0(g_000000014AFC53F0, pArg1->p18);
    pArg1->p18 = nullptr;
    if (pArg1->p10)
        sub_0000000142EC0550(g_000000014AFC53F0, pArg1->p10);
    pArg1->p10 = nullptr;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
}
