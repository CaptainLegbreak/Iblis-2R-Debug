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
struct Object_14064BCB0;
struct Object_14064C790;
struct Object_14064CCA0;
struct Object_14064CDA0;
struct Object_14064E210;
struct Object_14064E490;
struct Object_14064F6A0;
struct Object_14064F890;
struct Object_14064FA50;
struct Object_1404FB170;
struct Object_1404FB170_1;
struct Object_1404FB170
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1404FB170_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xFF];
};

bool sub_000000014046CA40(D2AssertSite*, const char*);   // 0x000000014046CA40
// iblis: differs the variables are handed on by their address
void sub_000000014064AC50(void*);   // 0x000000014064AC50
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014064AFF0(void*);   // 0x000000014064AFF0
// iblis: differs this caller does not show the class behind the pointer
void ITEM_HandleEquipItem(Object_14064BCB0*);   // 0x000000014064BCB0
void ITEM_HandleIndirectSwapBodyItem(void*);   // 0x000000014064C160
// iblis: differs this caller does not show the class behind the pointer
void ITEM_HandleUnequipItem(Object_14064C790*);   // 0x000000014064C790
void sub_000000014064CCA0(Object_14064CCA0*);   // 0x000000014064CCA0
void sub_000000014064CDA0(Object_14064CDA0*);   // 0x000000014064CDA0
void ITEM_HandleAutoUnequip(void*);   // 0x000000014064DB60
// iblis: differs this caller does not show the class behind the pointer
void ITEM_HandleItemToSocket(Object_14064E210*);   // 0x000000014064E210
void ITEM_HandleGridItemToBody(Object_14064E490*);   // 0x000000014064E490
void ITEM_HandleBodyGridSwap(void*);   // 0x000000014064E8E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014064F6A0(Object_14064F6A0*);   // 0x000000014064F6A0
void sub_000000014064F890(Object_14064F890*);   // 0x000000014064F890
void sub_000000014064FA50(Object_14064FA50*);   // 0x000000014064FA50
void sub_000000014064FC00(void*);   // 0x000000014064FC00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void bcDisplayError(void*, void*, void*, void*, int, void*);   // 0x0000000143780E20
// iblis: differs this caller does not show the class behind the pointer
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404FB170
void Handle_SCMD_ITEMUNITEX(Object_1404FB170* pArg1)
{
    Object_1404FB170_1 tLocal2 = {};
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)pArg1->n02;
    if (nLocal1 < 13 || nLocal1 > 257)
    {
        bcDisplayError((void*)"Malformed Command", (void*)"cmdSize >= offsetof(struct SCmdItemUnitEx, bBuf) && cmdSize <= sizeof(*cmd)", (void*)"Invalid length for SCmdItemUnitEx", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1234, 0);
        return;
    }
    memcpy(&tLocal2, pArg1, nLocal1);
    switch ((int)tLocal2.n01)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 17:
#line 4683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_VERIFY_WITH(false, "0", "\"These should be scmd_itemex messages!\"", sub_000000014046CA40, "These should be scmd_itemex messages!");
        break;
    case 4:
        sub_000000014064AC50(&tLocal2);
        return;
    case 5:
        sub_000000014064AFF0(&tLocal2);
        return;
    case 6:
        ITEM_HandleEquipItem((Object_14064BCB0*)(&tLocal2));
        return;
    case 7:
        ITEM_HandleIndirectSwapBodyItem(&tLocal2);
        return;
    case 8:
        ITEM_HandleUnequipItem((Object_14064C790*)(&tLocal2));
        return;
    case 9:
        sub_000000014064CCA0((Object_14064CCA0*)(&tLocal2));
        return;
    case 22:
        sub_000000014064CDA0((Object_14064CDA0*)(&tLocal2));
        return;
    case 16:
        ITEM_HandleAutoUnequip(&tLocal2);
        return;
    case 18:
        ITEM_HandleItemToSocket((Object_14064E210*)(&tLocal2));
        return;
    case 19:
        ITEM_HandleGridItemToBody((Object_14064E490*)(&tLocal2));
        return;
    case 20:
        ITEM_HandleBodyGridSwap(&tLocal2);
        return;
    case 21:
        sub_000000014064F6A0((Object_14064F6A0*)(&tLocal2));
        return;
    case 23:
        sub_000000014064F890((Object_14064F890*)(&tLocal2));
        return;
    case 24:
        sub_000000014064FA50((Object_14064FA50*)(&tLocal2));
        return;
    case 25:
        sub_000000014064FC00(&tLocal2);
        return;
    default:
        sub_0000000141969E50((void*)"SCMD_ITEMUNITEX:  cmd=%d\n", tLocal2.n01);
    }
}
