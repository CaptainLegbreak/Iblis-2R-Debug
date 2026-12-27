// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140D78200;
struct Object_140D78200_1;
struct Object_140D78200_2;
struct Object_140D78200_3;
struct Object_140D78200_4;
struct Object_140D78200_5;
struct Object_140D78200
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D78200_1
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_140D78200_2
{
    void* p00;                          // 0x00
};
struct Object_140D78200_3
{
    void* _unk0x00[4];
};
struct Object_140D78200_4
{
    void* p00;                          // 0x00
};
struct Object_140D78200_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140D78200
UNIT* sub_0000000140D78200(Object_140D78200* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140D78200_1* pLocal1 = (Object_140D78200_1*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
#line 1627 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(nArg3 < DataTablesGetNumPetTypes(pArg1->n106), "ePetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumPetTypes(pArg1->n106))
    {
        return 0;
    }
    Object_140D78200_2* pLocal2 = (Object_140D78200_2*)pLocal1->p98;
    if (!pLocal2)
    {
        return 0;
    }
    Object_140D78200_4* pLocal3 = (Object_140D78200_4*)((Object_140D78200_3*)pLocal2->p00 + nArg3);
    if (!pLocal3)
    {
        return 0;
    }
    Object_140D78200_5* pLocal4 = (Object_140D78200_5*)pLocal3->p00;
    while (pLocal4)
    {
        if (nArg4 || !(pLocal4->n00 & 1))
        {
            break;
        }
        pLocal4 = (Object_140D78200_5*)pLocal4->p18;
    }
    if (!pLocal4)
    {
        return 0;
    }
    return (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal4->n04);
}
