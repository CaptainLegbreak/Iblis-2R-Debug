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
struct Object_14064AAF0;
struct Object_14064B5D0;
struct Object_14064B780;
struct Object_14064B9D0;
struct Object_14064CE60;
struct Object_14064CFE0;
struct Object_14064D550;
struct Object_14064D7E0;
struct Object_14064DA20;
struct Object_14064E050;
struct Object_1404FAF60;
struct Object_1404FAF60_1;
struct Object_1404FAF60
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1404FAF60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xFA];
};

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
// iblis: differs the variables are handed on by their address
void sub_000000014064AAF0(Object_14064AAF0*);   // 0x000000014064AAF0
void ITEM_HandleGroundToCursor(Object_14064B5D0*);   // 0x000000014064B5D0
void ITEM_HandleDropToGround(Object_14064B780*);   // 0x000000014064B780
void ITEM_HandleItemOnGround(Object_14064B9D0*);   // 0x000000014064B9D0
void sub_000000014064CE60(Object_14064CE60*);   // 0x000000014064CE60
void ITEM_HandleShopItem(Object_14064CFE0*);   // 0x000000014064CFE0
void ITEM_HandlePutInBelt(Object_14064D550*);   // 0x000000014064D550
void sub_000000014064D7E0(Object_14064D7E0*);   // 0x000000014064D7E0
void sub_000000014064DA20(Object_14064DA20*);   // 0x000000014064DA20
void ITEM_HandleItemToCursor(Object_14064E050*);   // 0x000000014064E050
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void bcDisplayError(void*, void*, void*, void*, int, void*);   // 0x0000000143780E20
// iblis: differs this caller does not show the class behind the pointer
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404FAF60
void Handle_SCMD_ITEMEX(Object_1404FAF60* pArg1)
{
    Object_1404FAF60_1 tLocal2 = {};
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)pArg1->n02;
    if (nLocal1 < 8 || nLocal1 > 252)
    {
        bcDisplayError((void*)"Malformed Command", (void*)"cmdSize >= offsetof(SCmdItemEx, bBuf) && cmdSize <= sizeof(*cmd)", (void*)"Invalid length for SCmdItemEx", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x11EC, 0);
        return;
    }
    memcpy(&tLocal2, pArg1, nLocal1);
    switch ((int)tLocal2.n01)
    {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 16:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
#line 4610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_VERIFY_WITH(false, "0", "\"These should be scmd_itemunitex messages!\"", sub_000000014040C4B0, "These should be scmd_itemunitex messages!");
        break;
    case 0:
        sub_000000014064AAF0((Object_14064AAF0*)(&tLocal2));
        return;
    case 1:
        ITEM_HandleGroundToCursor((Object_14064B5D0*)(&tLocal2));
        return;
    case 2:
        ITEM_HandleDropToGround((Object_14064B780*)(&tLocal2));
        return;
    case 3:
        ITEM_HandleItemOnGround((Object_14064B9D0*)(&tLocal2));
        return;
    case 10:
        sub_000000014064CE60((Object_14064CE60*)(&tLocal2));
        return;
    case 13:
        ITEM_HandlePutInBelt((Object_14064D550*)(&tLocal2));
        return;
    case 14:
        sub_000000014064D7E0((Object_14064D7E0*)(&tLocal2));
        return;
    case 15:
        sub_000000014064DA20((Object_14064DA20*)(&tLocal2));
        return;
    case 17:
        ITEM_HandleItemToCursor((Object_14064E050*)(&tLocal2));
        return;
    case 11:
    case 12:
        ITEM_HandleShopItem((Object_14064CFE0*)(&tLocal2));
        return;
    default:
        sub_0000000141969E50((void*)"SCMD_ITEMEX:      cmd=%d\n", tLocal2.n01);
    }
}
