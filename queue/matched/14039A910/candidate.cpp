// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DrlgActStrc;
struct Object_14090BC00;
struct ROOM;
struct UNIT;
struct Object_14039A910;
struct Object_14039A910
{
    long long _unk0x00[64];
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001403A5A40(D2AssertSite*, const void*);   // 0x00000001403A5A40
// iblis: differs the variables are handed on by their address
void* sub_000000014090BC00(Object_14090BC00*, int, int);   // 0x000000014090BC00
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039A910
void* sub_000000014039A910(int nArg1, int nArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    if (!nArg1 && !nArg2)
    {
        return 0;
    }
    if (pLocal1)
    {
        pLocal2 = UnitGetRoom((UNIT*)pLocal1);
        pLocal3 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal2, nArg1, nArg2);
    }
    if (!pLocal3)
    {
        pLocal3 = sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nArg1, nArg2);
    }
    if (!pLocal3)
    {
        Object_14039A910 tLocal4;
        SStrPrintf((char*)(&tLocal4), 512, "Unable to find room for unit...  hControlUnit:%p  hUnitRoom:%p  ghAct:%p  nX:%d  nY:%d", pLocal1, pLocal2, gpGlobal_007A0634, nArg1, nArg2);
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"
        BC_VERIFY_WITH(pLocal3, "hFindRoom", "szTemp", sub_00000001403A5A40, &tLocal4);
        pLocal3 || (_wassert(L"hFindRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 381), 0);
    }
    return pLocal3;
}
