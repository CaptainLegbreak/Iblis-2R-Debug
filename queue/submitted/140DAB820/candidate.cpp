// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140C941A0_1;
struct Object_140DAB820;
struct Object_140DAB820_1;
struct D2SubstTxt;
struct Object_140DAB820_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x6FF];
};
struct Object_140DAB820
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
    char _unk0x1E0[0x5650];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
    char _unk0x7739[0x12E97];
    int n1A5D0;                             // 0x1A5D0
    int n1A5D4;                             // 0x1A5D4
};
struct D2SubstTxt
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2EC];
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
};

int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94150(void*);   // 0x0000000140C94150
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941A0(Object_140C941A0_1*);   // 0x0000000140C941A0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140D8A3C0(void*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DAD0B0(void*, void*);   // 0x0000000140DAD0B0
void* sub_0000000140DAD220(void*, void*);   // 0x0000000140DAD220
void sub_0000000140DADAC0(void**, D2SubstTxt*, int);   // 0x0000000140DADAC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DAE210(void*, void*);   // 0x0000000140DAE210
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DAB820
void sub_0000000140DAB820(Object_140DAB820* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000140DAD0B0(&pLocal1, pArg2);
    void* pLocal2;
    sub_0000000140DAD220(&pLocal2, pArg2);
    int nLocal3 = 0;
    int nLocal4 = nArg3;
    bool bLocal5 = nArg4 == 1;
    int nLocal6 = 0;
    void* pLocal7 = &pArg1->n5830;
    D2SubstTxt* pLocal8 = (D2SubstTxt*)sub_0000000140C94130(pLocal7);
    for (D2SubstTxt* pLocal9 = (D2SubstTxt*)sub_0000000140C94170(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        D2SubstTxt* pLocal10 = pLocal8;
        sub_0000000140DADAC0(&pLocal1, pLocal10, nLocal3);
        if (nLocal4 == pLocal10->n00 && !bLocal5)
        {
            D2MonsterRegionStrc* pLocal11 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), pLocal10->n00);
            if (pLocal11)
            {
                sub_0000000140B15870(pArg2, (void*)"DesecrateDiff#BaseLevel", pLocal11->n2EC, -1);
                sub_0000000140B15870(pArg2, (void*)"DesecrateDiff#AdjustedLevel", sub_0000000140D8A3C0(pArg1, pLocal10->n00, pArg1->n104, Byte(pArg1->n106) != Byte(1) ? 1 : 0), -1);
                sub_0000000140DAE210(&pLocal2, &pLocal11->n2F0);
            }
        }
        ++nLocal6;
        ++nLocal3;
    }
    sub_0000000140B15870(pArg2, (void*)"Desecrate#ActiveLevelsCount", nLocal6, -1);
    nLocal6 = 0;
    Object_140C941A0_1* pLocal12 = (Object_140C941A0_1*)(&pArg1->n7738);
    Object_140DAB820_1* pLocal13 = (Object_140DAB820_1*)sub_0000000140C94150(pLocal12);
    for (Object_140DAB820_1* pLocal14 = (Object_140DAB820_1*)sub_0000000140C941A0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_140DAB820_1* pLocal15 = pLocal13;
        sub_0000000140DADAC0(&pLocal1, (D2SubstTxt*)(&pLocal15->n00), nLocal3);
        if (nLocal4 == pLocal15->n00 && bLocal5 == true)
            sub_0000000140DAE210(&pLocal2, &pLocal15->n90);
        ++nLocal6;
        ++nLocal3;
    }
    sub_0000000140B15870(pArg2, (void*)"Desecrate#QueuedLevelsCount", nLocal6, -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#HeraldTokens", pArg1->n1A5D0, -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#MaxHeraldTokens", sub_0000000140A0D6C0(pArg1->n106, pArg1->n104), -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#HeraldTier", pArg1->n1A5D4, -1);
    sub_0000000140B15870(pArg2, (void*)"Desecrate#MaxHeraldTiers", sub_0000000140A0D700(pArg1->n106, pArg1->n104), -1);
}
