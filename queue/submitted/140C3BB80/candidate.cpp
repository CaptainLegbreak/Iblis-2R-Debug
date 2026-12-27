// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

bool sub_0000000140C4D880(D2AssertSite*, const char*, ...);   // 0x0000000140C4D880
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140C4D880(&site, message); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C3BB80
int sub_0000000140C3BB80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xFD0);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal4.p10 = pArg2;
    tLocal4.n3C = sub_0000000140AF0260(pArg2);
    tLocal4.n40 = sub_0000000140AF0030(pArg2);
    tLocal4.n68 = GetUnitCastId(pArg2);
    for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        if (pLocal3->an46[nLocal5] <= 0)
            continue;
        tLocal4.n20 = pLocal3->an46[nLocal5];
        UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        if (pLocal6 && pLocal3->an70[0] > 0)
        {
            MISSMODE_SrvDmgHitHandler(pArg1, pLocal6, pArg3, 1);
#line 4079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            D2_ASSERT_TEXT_MESSAGE(tLocal4.n20 == 563, "tMissile.eClass == MISSILE_ROYALSTRIKEMETEOR", "Seems we have another missile class (%i) that is using this hit function to try to create and immediately kill a missile. Any follow up missiles this creates shouldn't reference the missile to be removed as the source.");
            sub_0000000140C98F80(pArg1, pLocal6);
        }
    }
    return 3;
}
