// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F0860;
struct Object_1431F0860
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern char g_0000000148173E78[];   // 0x0000000148173E78
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x00000001431F0860
void* sub_00000001431F0860(Object_1431F0860* pArg1, int* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_0000000148173E78;
    pArg1->n08 = *pArg2;
    return pArg1;
}
