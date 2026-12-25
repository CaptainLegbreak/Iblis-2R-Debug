// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FF6A0;
struct Object_1444FF6A0_1;
struct Object_1444FF6A0_2;
struct Object_1444FF6A0_2
{
    char _unk0x00[0x453C];
    int n453C;                              // 0x453C
    int n4540;                              // 0x4540
};
struct Object_1444FF6A0_1
{
    Object_1444FF6A0* p00;                  // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1444FF6A0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x9392B];
    int nBC73C;                             // 0xBC73C
};

int sub_00000001444AEEE0(void*, void*, int, int);   // 0x00000001444AEEE0

// 0x00000001444FF6A0
int sub_00000001444FF6A0(Object_1444FF6A0_1* pArg1, void* pArg2)
{
    Object_1444FF6A0* pLocal1 = pArg1->p00;
    Object_1444FF6A0_2* pLocal2 = (Object_1444FF6A0_2*)(&pLocal1->n28E10);
    int nLocal3 = 1 << pLocal2->n453C;
    int nLocal4 = 1 << pLocal2->n4540;
    for (int nLocal5 = pArg1->n10; nLocal5 < nLocal4 * nLocal3; nLocal5 += pLocal1->nBC73C)
    {
        int nLocal6 = nLocal5 / nLocal3;
        int nLocal7 = nLocal5 % nLocal3;
        sub_00000001444AEEE0(pLocal1, pArg1->p08, nLocal6, nLocal7);
    }
    return 0;
}
