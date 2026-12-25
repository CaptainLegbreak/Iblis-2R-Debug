// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D3BC0;
struct Object_1437D3BC0
{
    void* p00;                              // 0x00
    long long* p08;                         // 0x08
    long long* p10;                         // 0x10
};

extern char g_0000000149AF1048[];   // 0x0000000149AF1048
void sub_00000001437D3930(void*, void*, void*, void*);   // 0x00000001437D3930

// 0x00000001437D3BC0
void sub_00000001437D3BC0(Object_1437D3BC0* pArg1, ...)
{
    long long nLocal1 = *pArg1->p08 - *pArg1->p10;
    sub_00000001437D3930(g_0000000149AF1048, (void*)"Format specification too long", pArg1->p00, &nLocal1);
}
