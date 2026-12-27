// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140ECA2F0;
struct Object_140ECA2F0_1;
struct Object_140ECA2F0_2;
struct UNIT;
struct Object_140ECA2F0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ECA2F0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECA2F0
{
    Object_140ECA2F0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECA2F0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

extern bool g_0000000145D78350[];   // 0x0000000145D78350
extern bool g_0000000145D7839C[];   // 0x0000000145D7839C
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ECA2F0
void sub_0000000140ECA2F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECA2F0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECA2F0_1* pLocal4 = pArg3->p28;
    Object_140ECA2F0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->n44 > 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->n44);
        pLocal5->n44 = 0;
        return;
    }
    sub_00000001409F7A00(pArg2, pLocal2);
    int nLocal7 = UnitGetGameX(pLocal2);
    int nLocal8 = UnitGetGameY(pLocal2);
    int nLocal9 = UnitGetGameX(pArg2);
    int nLocal10 = UnitGetGameY(pArg2);
    int nLocal11 = nLocal7;
    int nLocal12 = nLocal8;
    if (sub_000000014041DF40(nLocal7 - nLocal9) < sub_000000014041DF40(nLocal8 - nLocal10))
        nLocal11 = nLocal9;
    else
        nLocal12 = nLocal10;
    bool bLocal13 = sub_00000001409FBDE0(pArg2, nLocal11, nLocal12);
    bLocal13 = g_0000000145D78350[(unsigned long long)bLocal13];
    bLocal13 = g_0000000145D7839C[(unsigned long long)bLocal13];
    sub_00000001409E8B60((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2), bLocal13);
    if ((sub_000000014041DF40(nLocal7 - nLocal9) < 6 || sub_000000014041DF40(nLocal8 - nLocal10) < 6) && pLocal4->an1C4[0] >= 0 && nLocal1 < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        pLocal5->n44 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6];
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6]);
}
