// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140BC19B0;
struct UNIT;
struct Object_140E25110_1;
struct Object_140E25110_2;
struct Object_140E25110_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140E25110_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* _unk0x08[2];
    int n18;                            // 0x18
    int _unk0x1C;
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
struct Object_140E25110_2
{
    long long _unk0x00[4];
};
struct Object_140E25110_3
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
int sub_0000000140899F50(unsigned char, int);   // 0x0000000140899F50
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void* DamageStats(void*);   // 0x0000000140BC1330
void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
void sub_0000000140BF7850(UNIT*, int, int);   // 0x0000000140BF7850
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_0000000140C22840(UNIT*, int, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140C22840
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350
void sub_0000000140C9C9D0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C9C9D0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void sub_0000000140E28A10(void*, UNIT*, UNIT*, int, int);   // 0x0000000140E28A10

// one object in the frame
struct Group_140E25110_5
{
    Object_140E25110_1 tLocal5;
    Object_140E25110_2 tLocal6;
};

// 0x0000000140E25110
int SKILLS_SrvSt07_Impale(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140E25110_3* pLocal2 = (Object_140E25110_3*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140899F50(pArg1->gameVersion, nArg3);
    sub_0000000140BF7850((UNIT*)pArg2, nLocal3, nArg3);
    sub_0000000140C9C9D0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0);
    void* pLocal4 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal4 || !sub_0000000140C9D9E0(pArg1, pArg2, pLocal4))
    {
        return 1;
    }
    Group_140E25110_5 tGroup5;

    __stosb((unsigned char*)(&tGroup5.tLocal5), 0, 64);
    DamageStats(&tGroup5.tLocal5.n40);
    __stosb((unsigned char*)(&tGroup5.tLocal5.n118), 0, 64);
    DamageList(&tGroup5.tLocal6);
    tGroup5.tLocal5.n04 = sub_0000000140C1EC00((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal4, sub_00000001409D68B0((UNIT*)pArg2, nArg3, nArg4), pLocal2->a24[5] & ((int*)gdwBitMasks)[0] ? true : false, 0);
    if (tGroup5.tLocal5.n04 & 1)
    {
        int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal2->a190[0], nArg3, nArg4);
        tGroup5.tLocal5.n18 = sub_0000000140C22840((UNIT*)pArg2, 1, 0, 0, 0, nLocal7, 0, pLocal2->n24D);
        if (pLocal2->n284 > 0)
        {
            tGroup5.tLocal5.n14C = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal2->a190[3], nArg3, nArg4);
            if (tGroup5.tLocal5.n14C > 0)
            {
                tGroup5.tLocal5.n149 = pLocal2->n284;
            }
        }
        sub_0000000140BF1F90((UNIT*)pArg2, (D2DamageStrc*)(&tGroup5.tLocal5), nArg3, nArg4);
        tGroup5.tLocal5.n00 = 1;
        void* pLocal8 = sub_0000000140BE2AC0((UNIT*)pArg2);
        if (pLocal8 && sub_0000000140A47440((UNIT*)pLocal8))
        {
            int nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal2->a190[1], nArg3, nArg4);
            int nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal2->a190[2], nArg3, nArg4);
            sub_0000000140E28A10(pArg1, (UNIT*)pArg2, (UNIT*)pLocal8, nLocal9, nLocal10);
        }
    }
    sub_0000000140C1E5D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal4, (D2DamageStrc*)(&tGroup5.tLocal5), 128);
    int nLocal1 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tGroup5.tLocal5));
    return nLocal1;
}
