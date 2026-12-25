// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C1330;
struct Object_1444C1330_1;
struct Object_1444C1330_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
    char _unk0xC001[0x1CE0F];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1444C1330
{
    char _unk0x00[0x453C];
    int n453C;                              // 0x453C
    int n4540;                              // 0x4540
};

void sub_00000001444AEB60(void*);   // 0x00000001444AEB60
int sub_00000001444AEEE0(void*, void*, int, int);   // 0x00000001444AEEE0

// 0x00000001444C1330
void sub_00000001444C1330(Object_1444C1330_1* pArg1)
{
    Object_1444C1330* pLocal1 = (Object_1444C1330*)(&pArg1->n28E10);
    int nLocal2 = 1 << pLocal1->n453C;
    int nLocal3 = 1 << pLocal1->n4540;
    sub_00000001444AEB60(pArg1);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
        {
            sub_00000001444AEEE0(pArg1, &pArg1->nC000, nLocal4, nLocal5);
        }
    }
}
