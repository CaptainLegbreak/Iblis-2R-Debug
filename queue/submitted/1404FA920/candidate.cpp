// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140A70680;
struct UNIT;
struct Object_1404FA920;
#pragma pack(push, 1)
struct Object_1404FA920
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    char _unk0x09[0x8];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    int n13;                            // 0x13
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A870(D2InventoryStrc*, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140A6A870
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORYGetNumSharedStashProxies(void*);   // 0x0000000140A6AC70
void sub_0000000140A705D0(D2InventoryStrc*, int);   // 0x0000000140A705D0
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680

// 0x00000001404FA920
void Handle_SCMD_UNITLINKSHAREDSTASH(void* pArg1)
{
    Object_1404FA920* pLocal1 = (Object_1404FA920*)pArg1;
    void* pLocal2 = sub_000000014039C750(pLocal1->n01, 0);
    void* pLocal3 = sub_000000014039C750(pLocal1->n05, 0);
#line 4444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_VALUE(pLocal2 && !StatsGetState_1409D1C80(pLocal2, 186) && !StatsGetState_1409D1C80(pLocal2, 7), "player && !StatsGetState(player, UNIT_STATE_SHAREDSTASH) && !StatsGetState(player, UNIT_STATE_PLAYERBODY)"))
    {
        return;
    }
#line 4448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_VALUE(pLocal3 && StatsGetState_1409D1C80(pLocal3, 186), "proxy && StatsGetState(proxy, UNIT_STATE_SHAREDSTASH)"))
    {
        return;
    }
    unsigned char nLocal4 = 0;
#line 4453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (BC_VERIFY_VALUE(pLocal1->n17 >= 0 && pLocal1->n17 < 3, "ptCmd->eType >= 0 && ptCmd->eType < static_cast<BYTE>(ESHAREDSTASHTYPE::TYPE_COUNT)"))
    {
        nLocal4 = pLocal1->n17;
    }
#line 4457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_VALUE(INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1169)) == UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1169), "INVENTORYGetLinkUnitId(UnitGetInventory(proxy)) == UnitGetId(proxy)"))
    {
        return;
    }
    unsigned int nLocal5 = INVENTORYGetNumSharedStashProxies(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116B));
    unsigned char nLocal6 = pLocal1->n11;
    int nLocal7 = pLocal1->n13;
    int nLocal8 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116C);
    void* pLocal9 = UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116C);
    void* pLocal10 = sub_0000000140A6A870((D2InventoryStrc*)pLocal9, nLocal8, nLocal7, nLocal6, 1, nLocal4);
#line 4461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_VALUE(pLocal10, "stashData"))
    {
        return;
    }
#line 4463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (BC_VERIFY_VALUE(nLocal5 < (unsigned int)INVENTORYGetNumSharedStashProxies(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116F)), "count < INVENTORYGetNumSharedStashProxies(UnitGetInventory(player))"))
    {
        int nLocal11 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1171);
        void* pLocal12 = UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1171);
        sub_0000000140A705D0((D2InventoryStrc*)pLocal12, nLocal11);
    }
}
