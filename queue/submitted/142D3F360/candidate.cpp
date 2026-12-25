// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3F360;
struct Object_142D3F360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149A61140[];   // 0x0000000149A61140
int sub_00000001408FD230(void*);   // 0x00000001408FD230
void sub_0000000142D16ED0(void*, void*, void*, void*, void*);   // 0x0000000142D16ED0

// 0x0000000142D3F360
void sub_0000000142D3F360(Object_142D3F360* pArg1, ...)
{
    int nLocal1 = sub_00000001408FD230(pArg1->p08);
    void* pLocal2 = pArg1->p00;
    int nLocal3 = 6;
    sub_0000000142D16ED0(g_0000000149A61140, (void*)"Cannot provide more than ENV_NUM_CYCLES steps!", &nLocal3, pLocal2, &nLocal1);
}
