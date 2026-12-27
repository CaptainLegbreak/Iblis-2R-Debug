// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140BC19B0;
struct UNIT;
struct Object_140E24E40_1;
struct Object_140E24E40_2;
struct Object_140E24E40_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140E24E40_1
{
    int _unk0x00;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* _unk0x08[2];
    int _unk0x18;
    int n1C;                            // 0x1C
    void* _unk0x20[4];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[26];
    unsigned char n118;                 // 0x118
    unsigned char _unk0x119;
    unsigned short _unk0x11A;
    int _unk0x11C;
    void* _unk0x120[5];
    unsigned char _unk0x148;
    unsigned char n149;                 // 0x149
    unsigned short _unk0x14A;
    int n14C;                           // 0x14C
    void* _unk0x150[1];
};
struct Object_140E24E40_2
{
    long long _unk0x00[5];
};
struct Object_140E24E40_3
{
    char _unk0x00[0x24];
    unsigned char a24[364];
    int a190[47];
    char _unk0x24C[0x1];
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                 // 0x284
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void* DamageStats(void*);   // 0x0000000140BC1330
void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350

// one object in the frame
struct Group_140E24E40_4
{
    Object_140E24E40_1 tLocal4;
    Object_140E24E40_2 tLocal5;
};

// 0x0000000140E24E40
int SKILLS_SrvSt06_PowerStrike_ChargedStrike(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140E24E40_3* pLocal2 = (Object_140E24E40_3*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
    {
        return 1;
    }
    Group_140E24E40_4 tGroup4;

    __stosb((unsigned char*)(&tGroup4.tLocal4), 0, 64);
    DamageStats(&tGroup4.tLocal4.n40);
    __stosb((unsigned char*)(&tGroup4.tLocal4.n118), 0, 64);
    DamageList(&tGroup4.tLocal5);
    tGroup4.tLocal4.n04 = sub_0000000140C1EC00((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, sub_00000001409D68B0((UNIT*)pArg2, nArg3, nArg4), pLocal2->a24[5] & ((int*)gdwBitMasks)[0] ? true : false, 0);
    if (tGroup4.tLocal4.n04 & 1)
    {
        tGroup4.tLocal4.n1C = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal2->a190[0], nArg3, nArg4);
        if (pLocal2->n284 > 0)
        {
            tGroup4.tLocal4.n14C = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal2->a190[3], nArg3, nArg4);
            if (tGroup4.tLocal4.n14C > 0)
            {
                tGroup4.tLocal4.n149 = pLocal2->n284;
            }
        }
        sub_0000000140BF1F90((UNIT*)pArg2, (D2DamageStrc*)(&tGroup4.tLocal4), nArg3, nArg4);
    }
    unsigned char nLocal6 = pLocal2->n24D;
    if (!nLocal6)
    {
        nLocal6 = 128;
    }
    sub_0000000140C1E5D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, (D2DamageStrc*)(&tGroup4.tLocal4), pLocal2->n24D);
    int nLocal1 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tGroup4.tLocal4));
    return nLocal1;
}
