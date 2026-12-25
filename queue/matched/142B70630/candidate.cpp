// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B70630;
struct Object_142B70630
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149A5C308[];   // 0x0000000149A5C308
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142B6A0E0(void*, void*, void*, void*);   // 0x0000000142B6A0E0

// 0x0000000142B70630
void sub_0000000142B70630(Object_142B70630* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(pArg1->p08);
    void* pLocal2 = sub_000000014033DC20(pArg1->p00);
    sub_0000000142B6A0E0(g_0000000149A5C308, (void*)"Invalid option for module.", &pLocal2, &pLocal1);
}
