// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405492A0;
struct Object_1405492A0
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};

extern char g_0000000149966140[];   // 0x0000000149966140
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x00000001405492A0
void sub_00000001405492A0(Object_1405492A0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"[GFX.CPP] Mode (%i) is not used by monster (%i)", *pArg1->p08, *pArg1->p10);
    sub_0000000140546760(g_0000000149966140, &pLocal1);
}
