// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F08B0;
struct Object_1431F08B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern char g_0000000148173E78[];   // 0x0000000148173E78
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x00000001431F08B0
void* sub_00000001431F08B0(Object_1431F08B0* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_0000000148173E78;
    pArg1->n08 = 0;
    return pArg1;
}
