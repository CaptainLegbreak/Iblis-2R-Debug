// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A3A160;
struct Object_140A3A160_1;
struct Object_140A3A880;
struct Object_140A3A880_2;
struct ROOM;
struct Object_140A3AD60;
struct Object_140A3AD60_1;
struct Object_140A3AD60_2;
struct Object_140A3AD60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A3AD60_2
{
    long long _unk0x00[2];
};
struct Object_140A3AD60_1
{
    Object_140A3AD60_2 a00[3];
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
int sub_0000000140A3A160(Object_140A3A160*, Object_140A3A160_1*, int);   // 0x0000000140A3A160
int sub_0000000140A3A880(ROOM*, Object_140A3A880*, Object_140A3A880_2*);   // 0x0000000140A3A880
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A3AD60
int sub_0000000140A3AD60(void* pArg1, Object_140A3AD60* pArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, pArg2->n00, pArg2->n04);
    if (!pArg1)
    {
        return 1;
    }
    void* ptCol = sub_000000014090D900(pArg1);
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptCol, "ptCol");
    if (!ptCol)
    {
        return 1;
    }
    Object_140A3AD60_1 tLocal3;
    int nLocal2 = sub_0000000140A3A880((ROOM*)pArg1, (Object_140A3A880*)pArg2, (Object_140A3A880_2*)(&tLocal3));
    if (nLocal2 <= 0)
    {
        return 1;
    }
    if ((unsigned short)sub_0000000140A3A160((Object_140A3A160*)ptCol, (Object_140A3A160_1*)(&tLocal3), nArg3))
    {
        return 1;
    }
    int nLocal4 = 1;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        if (sub_0000000140A3AD60(pArg1, (Object_140A3AD60*)(&tLocal3.a00[nLocal4]), nArg3))
        {
            return 1;
        }
    }
    return 0;
}
