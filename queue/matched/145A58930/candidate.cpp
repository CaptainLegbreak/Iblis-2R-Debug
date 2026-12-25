// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A58930;
struct Object_145A58930
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149552511[];   // 0x0000000149552511
void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_0000000143935050(void*, void*);   // 0x0000000143935050
void* sub_00000001458A5700(void*, void*);   // 0x00000001458A5700
void sub_0000000145A589C0(void*, void*);   // 0x0000000145A589C0

// 0x0000000145A58930
void* sub_0000000145A58930(Object_145A58930* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    sub_0000000143935050(&pArg1->n08, g_0000000149552511);
    sub_0000000145A589C0(pArg1, pArg3);
    sub_00000001458A5700(&pArg1->n08, (void*)"\n");
    sub_00000001408859B0(pArg2, &pArg1->n08);
    nLocal1 |= 1;
    return pArg2;
}
