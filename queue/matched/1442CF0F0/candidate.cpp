// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CF0F0;
struct Object_1442CF0F0_1;
struct Object_1442CF0F0_2;
struct Object_1442CF0F0_3;
struct Object_1442CF0F0_4;
struct Object_1442CF0F0_4
{
    int n00;                                // 0x00
    char _unk0x04[0x6C];
};
struct Object_1442CF0F0_3
{
    int n00;                                // 0x00
    char _unk0x04[0xCC];
};
struct Object_1442CF0F0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1442CF0F0_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x45A3];
    int n4814;                              // 0x4814
    int n4818;                              // 0x4818
    char _unk0x481C[0x6A8];
    int n4EC4;                              // 0x4EC4
};
struct Object_1442CF0F0
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
    char _unk0x190[0x10];
    int an1A0[1];                           // 0x1A0
    char _unk0x1A4[0x1C];
    int an1C0[1];                           // 0x1C0
    char _unk0x1C4[0x1C];
    Object_1442CF0F0_4 at1E0[1];            // 0x1E0
    char _unk0x250[0xE0];
    int n330;                               // 0x330
    char _unk0x334[0x8];
    int n33C;                               // 0x33C
    char _unk0x340[0x4];
    int n344;                               // 0x344
    char _unk0x348[0x4230];
    Object_1442CF0F0_2* p4578;              // 0x4578
};

int sub_00000001442C1410(void*);   // 0x00000001442C1410
int sub_00000001442C1440(void*);   // 0x00000001442C1440
void* sub_00000001442CDD20(void*);   // 0x00000001442CDD20
void sub_00000001442CEDB0(int, void*, void*);   // 0x00000001442CEDB0

// 0x00000001442CF0F0
void sub_00000001442CF0F0(Object_1442CF0F0_1* pArg1)
{
    int nLocal1 = 0;
    Object_1442CF0F0* pLocal2 = (Object_1442CF0F0*)(&pArg1->n270);
    Object_1442CF0F0_2* pLocal3 = pLocal2->p4578;
    Object_1442CF0F0_3* pLocal4 = (Object_1442CF0F0_3*)(&pLocal2->p4578->n40);
    sub_00000001442C1410(pLocal3);
    for (int nLocal5 = pArg1->n4814; nLocal5 != 0; nLocal5 >>= 1)
    {
        int nLocal6 = pLocal2->an1A0[nLocal1];
        sub_00000001442CEDB0(nLocal6, pLocal4, pLocal3);
        if (nLocal5 & 1)
            sub_00000001442CEDB0(nLocal6, pLocal4, pLocal3);
        pLocal2->an1A0[nLocal1] = pLocal2->an1C0[nLocal1];
        ++nLocal1;
    }
    for (; nLocal1 < 8 && pLocal2->n344 == 0; ++nLocal1)
    {
        int nLocal7 = pLocal2->an1A0[nLocal1];
        sub_00000001442CEDB0(nLocal7, pLocal4, pLocal3);
        pLocal2->an1A0[nLocal1] = pLocal2->an1C0[nLocal1];
    }
    sub_00000001442C1440(pLocal3);
    pArg1->n4EC4 = 0;
    pLocal2->p188 = sub_00000001442CDD20(pLocal2);
    if (pArg1->n4818 == 0 || pLocal2->n33C == 0)
    {
        sub_00000001442C1410(pLocal3);
        --pLocal4[pLocal2->n330].n00;
        sub_00000001442C1440(pLocal3);
    }
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        pLocal2->at1E0[nLocal1].n00 = -1;
    }
}
