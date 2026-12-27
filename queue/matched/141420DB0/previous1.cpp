// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140547730;
struct Object_140547730_1;
struct Object_1409FD770;
struct Object_1409FD770_2;
struct Record_1400C5F30;
struct UNIT;
struct Object_141420DB0;
struct Object_141420DB0_1;
struct Object_141420DB0_2;
struct Object_141420DB0_3;
struct Object_141420DB0_4;
struct Object_141420DB0_5;
struct Object_141420DB0_6;
struct Object_141420DB0
{
    float f00;                          // 0x00
};
struct Object_141420DB0_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_141420DB0_2
{
    int n00;                            // 0x00
};
struct Object_141420DB0_3
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
};
struct Object_141420DB0_4
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
};
struct Object_141420DB0_5
{
    char _unk0x00[0xB8];
    unsigned short aB8[1];
};
struct Object_141420DB0_6
{
    char _unk0x00[0xC6];
    short nC6;                          // 0xC6
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
bool bcIsZeroSafe(float);   // 0x0000000140732870
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
int sub_00000001409F9BA0(UNIT*, int, int, int);   // 0x00000001409F9BA0
int sub_00000001409F9C50(void*, int, int);   // 0x00000001409F9C50
int UNITS_CanAnimModeUseVelocityModifier(void*, int, int, int);   // 0x00000001409F9CB0
int sub_00000001409F9E00(UNIT*, int, int, int);   // 0x00000001409F9E00
int UNITS_IsAnimModeGetHit(void*, int, int);   // 0x00000001409F9FC0
int sub_00000001409FA020(void*, int, int);   // 0x00000001409FA020
int sub_00000001409FA080(UNIT*, int, int);   // 0x00000001409FA080
void sub_00000001409FD770(void*, int, Object_1409FD770*, Object_1409FD770_2*);   // 0x00000001409FD770
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000141421D10(void*, int);   // 0x0000000141421D10

// 0x0000000141420DB0
float sub_0000000141420DB0(Object_141420DB0_3* pArg1, int nArg2, int nArg3, unsigned int nArg4, unsigned short nArg5, void* registry, int nArg7)
{
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp"
    D2_ASSERT_TEXT(registry, "registry");
    float fLocal1 = (float)nArg5 / 256.0f;
    if ((!nArg2 && nArg4 == 17) || (nArg2 == 1 && nArg4 == 12))
    {
        Object_141420DB0* pLocal2 = (Object_141420DB0*)sub_0000000141421D10(registry, nArg7);
        if (pLocal2)
        {
            return pLocal2->f00;
        }
        else
        {
            return 1.0f;
        }
    }
    if (nArg2 == 2 && nArg4 == 2)
    {
        switch ((unsigned int)nArg3)
        {
        case 474:
        case 475:
        case 476:
        case 584:
        case 585:
        case 586:
            return 1.0f;
        }
    }
    if (!nArg5)
    {
        if (sub_00000001409F9C50(pArg1, nArg2, nArg4))
        {
            nArg5 = (unsigned short)sub_00000001409F9BA0((UNIT*)pArg1, nArg2, nArg3, nArg4);
        }
        else
        {
            return fLocal1;
        }
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!nArg2 || nArg2 == 1)
    {
        Object_141420DB0_1* pLocal4 = (Object_141420DB0_1*)UnitGetUpdateUnit((UNIT*)pArg1);
        if (pLocal4)
        {
            fLocal1 = (float)nArg5 / (float)pLocal4->n0C;
            if (sub_00000001409FA080((UNIT*)pArg1, nArg2, nArg4))
            {
                int nLocal5 = 100;
                int nLocal6 = pLocal4->n0C * 100 / 100;
                int nLocal7 = 1;
                int nLocal8 = ((Object_141420DB0_2*)sub_0000000140547730((Object_140547730*)(&nLocal7), (Object_140547730_1*)(&nLocal6)))->n00;
                fLocal1 = (float)nArg5 / (float)nLocal8;
            }
            else
            {
                if (sub_00000001409FA020(pArg1, nArg2, nArg4))
                {
                    int nLocal9 = 50;
                    int nLocal10 = pLocal4->n0C * 50 / 100;
                    int nLocal11 = 1;
                    int nLocal12 = ((Object_141420DB0_2*)sub_0000000140547730((Object_140547730*)(&nLocal11), (Object_140547730_1*)(&nLocal10)))->n00;
                    fLocal1 = (float)nArg5 / (float)nLocal12;
                }
                else
                {
                    if (UNITS_IsAnimModeGetHit(pArg1, nArg2, nArg4))
                    {
                        int nLocal13 = 50;
                        int nLocal14 = pLocal4->n0C * 50 / 100;
                        int nLocal15 = 1;
                        int nLocal16 = ((Object_141420DB0_2*)sub_0000000140547730((Object_140547730*)(&nLocal15), (Object_140547730_1*)(&nLocal14)))->n00;
                        fLocal1 = (float)nArg5 / (float)nLocal16;
                    }
                    else
                    {
                        if (sub_00000001409F9C50(pArg1, nArg2, nArg4))
                        {
                            int nLocal17 = sub_00000001409F9BA0((UNIT*)pArg1, nArg2, nArg3, nArg4);
                            fLocal1 = (float)nArg5 / (float)nLocal17;
                        }
                        else
                        {
                            if (UNITS_CanAnimModeUseVelocityModifier(pArg1, nArg2, nArg3, nArg4))
                            {
                                if (nArg2 == 1 && nArg4 == 14 && sub_00000001403A8E10(nLocal3, sub_00000001403A8EA0((UNIT*)pArg1)) != 243)
                                {
                                    fLocal1 = (float)pArg1->n54 / 256.0f;
                                }
                                else
                                {
                                    float fLocal18 = (float)sub_00000001409E86B0(sub_00000001409F41F0((UNIT*)pArg1)) / 256.0f;
                                    int nLocal19 = UnitGetType((UNIT*)pArg1);
                                    float fLocal24;
                                    if (!nArg2 || !nLocal19)
                                    {
                                        int nLocal20 = nArg3;
                                        bool nLocal21 = nArg4 == 3;
                                        if (nArg2)
                                        {
                                            nLocal20 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp", 364);
                                            nLocal21 = nArg4 == 15;
                                        }
                                        int nLocal23;
                                        int nLocal22;
                                        sub_00000001409FD770(pArg1, nLocal20, (Object_1409FD770*)(&nLocal22), (Object_1409FD770_2*)(&nLocal23));
                                        fLocal24 = nLocal21 ? (float)nLocal23 : (float)nLocal22;
                                    }
                                    else
                                    {
                                        int nLocal25 = sub_00000001403A84D0(nLocal3, nArg3);
                                        Object_141420DB0_4* baseStats = (Object_141420DB0_4*)sub_00000001403A85A0(nLocal3, nLocal25);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp"
                                        D2_ASSERT_TEXT(baseStats, "baseStats != nullptr");
                                        fLocal24 = nArg4 == 15 ? (float)baseStats->n6A : (float)baseStats->n68;
                                        fLocal24 *= 0.75f;
                                    }
                                    if (bcIsZeroSafe(fLocal24) && bcIsZeroSafe(fLocal18))
                                    {
                                        fLocal1 = fLocal18 / fLocal24;
                                    }
                                }
                            }
                            else
                            {
                                if (sub_00000001409F9E00((UNIT*)pArg1, nArg2, nArg3, nArg4))
                                {
                                    int nLocal27 = 100;
                                    int nLocal28 = pLocal4->n0C * 100 / 100;
                                    int nLocal29 = 1;
                                    int nLocal30 = ((Object_141420DB0_2*)sub_0000000140547730((Object_140547730*)(&nLocal29), (Object_140547730_1*)(&nLocal28)))->n00;
                                    fLocal1 = (float)nArg5 / (float)nLocal30;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        if (nArg2 == 2)
        {
            Object_141420DB0_5* objectData = (Object_141420DB0_5*)sub_0000000140A82780(nLocal3, nArg3);
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp"
            D2_ASSERT_TEXT(objectData, "objectData != nullptr");
            fLocal1 = (float)nArg5 / (float)(short)objectData->aB8[nArg4];
        }
        else
        {
            if (nArg2 == 3)
            {
                Object_141420DB0_6* missileStats = (Object_141420DB0_6*)sub_00000001403A81B0(nLocal3, nArg3);
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp"
                D2_ASSERT_TEXT(missileStats, "missileStats != nullptr");
                fLocal1 = (float)nArg5 / (float)missileStats->nC6;
            }
        }
    }
    return fLocal1;
}
