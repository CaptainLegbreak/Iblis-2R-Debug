// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414DAA60
{
    void* p00;                              // 0x00
};

extern void* g_0000000145F5A838;   // 0x0000000145F5A838

// 0x00000001414DAA60
void* sub_00000001414DAA60(Object_1414DAA60* pArg1, Object_1414DAA60* pArg2)
{
    *pArg1 = *pArg2;
    pArg2->p00 = g_0000000145F5A838;
    return pArg1;
}
