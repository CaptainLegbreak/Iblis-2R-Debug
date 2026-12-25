// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A3A3D0;
struct Object_140A3A3D0_1;
struct Object_140A3A880;
struct Object_140A3A880_2;
struct ROOM;
struct Object_140A3AEE0;
struct Object_140A3AEE0_1;
struct Object_140A3AEE0_2;
struct Object_140A3AEE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A3AEE0_2
{
    long long _unk0x00[2];
};
struct Object_140A3AEE0_1
{
    Object_140A3AEE0_2 a00[3];
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
void sub_0000000140A3A3D0(Object_140A3A3D0*, Object_140A3A3D0_1*, int);   // 0x0000000140A3A3D0
int sub_0000000140A3A880(ROOM*, Object_140A3A880*, Object_140A3A880_2*);   // 0x0000000140A3A880
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A3AEE0
void sub_0000000140A3AEE0(void* pArg1, Object_140A3AEE0* pArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, pArg2->n00, pArg2->n04);
    if (!pArg1)
    {
        return;
    }
    void* ptCol = sub_000000014090D900(pArg1);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptCol, "ptCol");
    if (!ptCol)
    {
        return;
    }
    Object_140A3AEE0_1 tLocal3;
    int nLocal2 = sub_0000000140A3A880((ROOM*)pArg1, (Object_140A3A880*)pArg2, (Object_140A3A880_2*)(&tLocal3));
    if (nLocal2 <= 0)
    {
        return;
    }
    sub_0000000140A3A3D0((Object_140A3A3D0*)ptCol, (Object_140A3A3D0_1*)(&tLocal3), nArg3);
    int nLocal4 = 1;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_0000000140A3AEE0(pArg1, (Object_140A3AEE0*)(&tLocal3.a00[nLocal4]), nArg3);
    }
}
