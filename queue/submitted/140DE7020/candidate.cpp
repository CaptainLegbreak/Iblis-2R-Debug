// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    USHRT_MAX = 0xFFFF,
};
struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140DE7020_1;
struct UNIT;
struct Object_140DE7020_1
{
    char _unk0x00[0x28];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;           // 0x24D
};
struct D2DamageStrc
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
// iblis: differs a destructor, called for a part of the object
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
D2DamageStrc* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C2E120(void*, void*);   // 0x0000000140C2E120
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DE3A60(void*, int, int);   // 0x0000000140DE3A60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3E250(void*, void*, void*, void*, int, int, int, unsigned char, unsigned char);   // 0x0000000140E3E250
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DE7020
unsigned char sub_0000000140DE7020(D2GameStrc* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = (unsigned char)(pArg3->nSrcDamage ? pArg3->nSrcDamage : 128);
    int nLocal3 = 0;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    int nTempExtraAttackSourceDamageInt = (int)sub_000000014040F460(nArg7, nLocal2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0xAFE);
#line 2815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(nTempExtraAttackSourceDamageInt >= 0 && nTempExtraAttackSourceDamageInt <= USHRT_MAX);
    nLocal5 = (unsigned char)nTempExtraAttackSourceDamageInt;
    Object_140DE7020_1 tLocal6;
    sub_0000000140DE3A60(&tLocal6, nArg4, nArg5);
    for (int nLocal7 = 0; nLocal7 < nArg6; ++nLocal7)
    {
        bool bLocal8 = nLocal7 == 0 ? true : false;
        bool bLocal9 = bLocal8;
        unsigned char nLocal10 = bLocal8 ? nLocal2 : nLocal5;
        sub_0000000140E3E250(pArg1, pArg2, pLocal1, pArg3, nArg4, nArg5, 0, nLocal10, 0);
        unsigned char nLocal11 = !bLocal8 ? true : false;
        if (nLocal11)
        {
            D2DamageStrc* pLocal12 = sub_0000000140C22720(pArg2, pLocal1);
            if (pLocal12)
                sub_0000000140C2E120(&pLocal12->n158, &tLocal6);
        }
        Drain(pArg1, pArg2, pLocal1, 0, bLocal9);
    }
    unsigned char nLocal13 = 1;
    sub_0000000140BC1940(&tLocal6);
    return nLocal13;
}
