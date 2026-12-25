// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418533B0;
struct Object_1418533B0_1;
struct Object_1418533B0_2;
struct Object_1418533B0_3;
#pragma pack(push, 1)
struct Object_1418533B0_3
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1418533B0_2
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
};
#pragma pack(pop)
struct Object_1418533B0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3F];
    short n58;                              // 0x58
    char _unk0x5A[0x106];
    unsigned char n160;                     // 0x160
};
struct Object_1418533B0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x24];
};

void sub_0000000141819A20(unsigned short, void*);   // 0x0000000141819A20
void sub_0000000141853A30(void*, void*);   // 0x0000000141853A30
void* sub_0000000141858020(void*, int);   // 0x0000000141858020
int sub_0000000141859990(void*);   // 0x0000000141859990
void sub_000000014186F420(void*, int);   // 0x000000014186F420

// 0x00000001418533B0
void sub_00000001418533B0(Object_1418533B0_1* pArg1, Object_1418533B0* pArg2)
{
    Object_1418533B0 tLocal1;
    tLocal1 = *pArg2;
    int nLocal2 = sub_0000000141859990(&pArg1->n18);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n18;
        sub_000000014186F420(((Object_1418533B0_2*)sub_0000000141858020(pLocal4, nLocal3))->p34, 255);
    }
    int nLocal5 = pArg2->n48;
    tLocal1.n48 = 255;
    sub_0000000141819A20(pArg1->n58, &tLocal1);
    tLocal1.n48 = nLocal5;
    for (int nLocal6 = 0; nLocal6 < nLocal2; ++nLocal6)
    {
        int nLocal7 = pArg1->n160 + 1;
        void* pLocal8 = &pArg1->n18;
        void* pLocal9 = ((Object_1418533B0_3*)sub_0000000141858020(pLocal8, nLocal6))->p34;
        sub_000000014186F420(pLocal9, nLocal7);
    }
    sub_0000000141853A30(pArg1, pArg2);
}
