// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145157470;
struct Object_145157470
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000149392818[];   // 0x0000000149392818
void* sub_00000001451571E0(void*);   // 0x00000001451571E0
void* D2Value1414FBA60Strc(void*, void*);   // 0x0000000145157390
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0

// 0x0000000145157470
void* sub_0000000145157470(Object_145157470* pArg1, void* pArg2)
{
    sub_00000001451571E0(pArg1);
    pArg1->p00 = g_0000000149392818;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FBA60Strc(pLocal1, pArg2);
    sub_0000000145157EA0(pArg2);
    return pArg1;
}
