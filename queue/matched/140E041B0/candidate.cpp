// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140E041B0;
struct Object_140E041B0_1;
struct Object_140E041B0_2;
struct Object_140E041B0_3;
struct Object_140E041B0_4;
struct Object_140E041B0_5;
struct Object_140E041B0_6;
struct Object_140E041B0_7;
struct Object_140E041B0
{
    int n00;                            // 0x00
    int _unk0x04;
    Object_140E041B0_1* p08;            // 0x08
    Object_140E041B0_7* p10;            // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140E041B0_1
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
};
struct Object_140E041B0_2
{
    int n00;                            // 0x00
};
struct Object_140E041B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140E041B0_4
{
    int _unk0x00[3];
};
struct Object_140E041B0_5
{
    void* _unk0x00[3];
};
struct Object_140E041B0_6
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E041B0_7
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
int RoomGetLevelID(void*);   // 0x000000014090C630
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char sub_0000000140ADC090(UNIT*);   // 0x0000000140ADC090
int sub_0000000140BE24C0(D2GameStrc*);   // 0x0000000140BE24C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000140D8A600(D2GameStrc*, int);   // 0x0000000140D8A600
int MONSTER_GetHpBonus(int);   // 0x0000000140E04160
int MONSTER_GetExperienceBonus(int);   // 0x0000000140E05920
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E041B0
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6* pArg1, Object_140E041B0_3* pArg2, void* pArg3, void* pArg4)
{
#line 721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(pArg2 && pArg4 && UnitGetType((UNIT*)pArg4) == 1, "ptDiff && hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg2)
    {
        return;
    }
    memset(pArg2, 0, 20);
    if (!pArg4 || UnitGetType((UNIT*)pArg4) != 1)
    {
        return;
    }
    Object_140E041B0 tLocal1;
    tLocal1.p08 = (Object_140E041B0_1*)sub_0000000140C1DDE0((UNIT*)pArg4);
    if (!tLocal1.p08)
    {
        return;
    }
    if (!tLocal1.p08->n87)
    {
        int nLocal2 = sub_0000000140BE24C0((D2GameStrc*)pArg1);
        if (sub_0000000140ADC090((UNIT*)pArg4))
        {
            tLocal1.n00 = sub_0000000140D8A600((D2GameStrc*)pArg1, RoomGetLevelID(pArg3));
            nLocal2 = ((Object_140E041B0_2*)sub_00000001404AA3B0(&nLocal2, (int*)(&tLocal1)))->n00;
        }
        nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
        pArg2->n00 = MONSTER_GetHpBonus(nLocal2);
        pArg2->n04 = MONSTER_GetExperienceBonus(nLocal2);
        pArg2->n10 = nLocal2;
    }
    else
    {
        pArg2->n10 = 1;
    }
    Object_140E041B0_5 tLocal3;
    *(Object_140E041B0_4*)(&tLocal1.n18) = *(Object_140E041B0_4*)sub_0000000140C99B60(&tLocal3, pArg1, pArg4);
    unsigned char nLocal4 = tLocal1.n18;
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(nLocal4 < 3, "bDifficultyLevel < (3)");
    if (nLocal4 >= 3)
    {
        nLocal4 = 2;
    }
    tLocal1.p10 = (Object_140E041B0_7*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->n106, nLocal4);
    pArg2->n08 = tLocal1.p10->n0C;
    pArg2->n0C = nLocal4;
}
