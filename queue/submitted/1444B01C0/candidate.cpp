// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B01C0;
struct Object_1444B01C0_1;
struct Object_1444B01C0_1
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x4];
    void** p1A8;                            // 0x1A8
};
struct Object_1444B01C0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910

// 0x00000001444B01C0
void sub_00000001444B01C0(Object_1444B01C0* pArg1, Object_1444B01C0_1* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg5] < pArg1->n364 - nArg4 ? g_0000000148A32900[(unsigned long long)(unsigned int)nArg5] : pArg1->n364 - nArg4;
    int nLocal2 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg5] < pArg1->n35C - nArg3 ? g_0000000148A32910[(unsigned long long)(unsigned int)nArg5] : pArg1->n35C - nArg3;
    int nLocal3 = pArg2->n1A0;
    void* pLocal4 = pArg2->p1A8[0];
    for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        for (int nLocal6 = 0; nLocal6 < nLocal1; ++nLocal6)
        {
            pArg2->p1A8[nLocal5 * nLocal3 + nLocal6] = pLocal4;
        }
    }
}
