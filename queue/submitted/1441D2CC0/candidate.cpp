// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441D2CC0;
struct Object_1441D2CC0_1;
struct Object_1441D2CC0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
};
struct Object_1441D2CC0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1441D2CC0_1* p08;                // 0x08
};

extern void* g_0000000148A23BC8;   // 0x0000000148A23BC8

// 0x00000001441D2CC0
int sub_00000001441D2CC0(Object_1441D2CC0* pArg1)
{
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
    {
        if (nLocal2 != 0 && pArg1->p08[(unsigned long long)nLocal3].p00 != g_0000000148A23BC8 && pArg1->p08[(unsigned long long)nLocal3].p00 <= pLocal1)
            return 0;
        pLocal1 = pArg1->p08[(unsigned long long)nLocal3].p00;
        nLocal2 = 1;
    }
    return 1;
}
