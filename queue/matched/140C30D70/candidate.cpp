// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_140C339E0_1;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C30D70_1;
struct Object_140C30D70_2;
struct Object_140C30D70_3;
struct Object_140C30D70_4;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C30D70_1
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_140C30D70_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C30D70_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140C30D70_3
{
    Object_140C30D70_4 a00[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Object_140C339E0_1 gtMissileCollision[];   // 0x00000001499C85B0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
int sub_00000001409E9B00(void*, void*);   // 0x00000001409E9B00
// iblis: differs the types here are placeholders, and the code is the same
unsigned short PATH_GetCollidedWithMask(void*);   // 0x00000001409E9C70
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0
int MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
// iblis: differs the result is used here
void* sub_0000000140C339E0(D2GameStrc*, UNIT*);   // 0x0000000140C339E0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210

// 0x0000000140C30D70
int sub_0000000140C30D70(D2GameStrc* pArg1, void* pArg2)
{
    Object_140C30D70_1* pLocal1 = (Object_140C30D70_1*)sub_00000001403A81B0(pArg1->gameVersion, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x501));
    if (!pLocal1)
    {
        return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
    }
    if (sub_00000001409E86B0(sub_00000001409F41F0((UNIT*)pArg2)))
    {
        if (pLocal1->a24[2] & ((int*)gdwBitMasks)[1])
        {
            void* pLocal2 = sub_0000000140C339E0((D2GameStrc*)pArg1, (UNIT*)pArg2);
            if (pLocal2)
            {
                return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, pLocal2, 0);
            }
        }
        if (sub_0000000140C9B210(pArg1, (UNIT*)pArg2) == 2)
        {
            return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
        }
    }
    int nLocal3 = MISSILE_GetFramesLeft((UNIT*)pArg2) - 1;
    sub_0000000140AF0560((UNIT*)pArg2, nLocal3);
    if (nLocal3 <= 0)
    {
        return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
    }
    int nLocal4 = UnitGetMode((UNIT const*)pArg2);
    if (!nLocal4)
    {
        return 1;
    }
    void* pLocal5 = UnitGetRoom((UNIT*)pArg2);
    void* pLocal6 = sub_00000001409F41F0((UNIT*)pArg2);
#line 1328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT_TEXT(pLocal5 && pLocal6, "hRoom && hPath");
    if (!pLocal5 || !pLocal6)
    {
        return 2;
    }
    unsigned short nLocal7 = PATH_GetCollidedWithMask(pLocal6);
    if (nLocal7 & 5)
    {
        return 2;
    }
    if (nLocal4 == 6)
    {
        return 1;
    }
    if (MISSILE_GetFramesLeft((UNIT*)pArg2) > sub_0000000140AF15F0((UNIT*)pArg2))
    {
        return 1;
    }
    if (!nLocal7)
    {
        return 1;
    }
    if (!((Object_140C30D70_2*)gtMissileCollision)[nLocal4].p00)
    {
        return 2;
    }
    void* pLocal8 = pArg1;
    void* pLocal9 = pArg2;
    void* pLocal10 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    void* pLocal11 = pLocal1;
    int nLocal12 = GetCachedSizeX((UNIT*)pArg2);
    Object_140C30D70_3* pLocal14;
    int nLocal13 = sub_00000001409E9B00(pLocal6, &pLocal14);
    int nLocal15 = 0;
    for (; nLocal15 < nLocal13; ++nLocal15)
    {
        int nLocal16 = pLocal14->a00[nLocal15].n00;
        int nLocal17 = pLocal14->a00[nLocal15].n02;
        nLocal7 = (unsigned short)sub_0000000140A355A0(pLocal5, nLocal16, nLocal17, nLocal12, ((Object_140C30D70_2*)gtMissileCollision)[nLocal4].n08);
        if (!nLocal7)
        {
            continue;
        }
        void* pLocal18 = sub_00000001409A2E60(pArg1->gameVersion, (ROOM*)pLocal5, nLocal16, nLocal17, (int(*)(bool,void*,void*))((Object_140C30D70_2*)gtMissileCollision)[nLocal4].p00, &pLocal8, nLocal12, 448);
        if (pLocal18)
        {
            return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, pLocal18, 0);
        }
        if (nLocal7 & 4)
        {
            MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
            return 2;
        }
    }
    return 1;
}
