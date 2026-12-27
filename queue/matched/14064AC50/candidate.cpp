// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_14064AC50;
struct Object_14064AC50_1;
struct Object_14064AC50_2;
#pragma pack(push, 1)
struct Object_14064AC50
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064AC50_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064AC50_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403AD0B0(int, void*);   // 0x00000001403AD0B0
void sub_00000001404BA7E0(int);   // 0x00000001404BA7E0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140651D90(UNIT*);   // 0x0000000140651D90
void sub_0000000140652930(unsigned short, unsigned short, unsigned char, UNIT*, UNIT*);   // 0x0000000140652930
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064AC50
void sub_000000014064AC50(Object_14064AC50* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064AC50_1*)GetGlobalInitParams())->n9CF;
    Object_14064AC50_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
#line 1169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!pArg1->n08, "ptCmd->bUnitTOU == UNIT_PLAYER"))
    {
        return;
    }
    void* pLocal4 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal5)
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            void* pLocal6 = sub_0000000140A6B520(UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4A3), (UNIT*)pLocal5);
            if (pLocal6)
            {
                sub_000000014064A1A0(pLocal5, (UNIT*)pLocal4, 0, 0);
            }
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4A9);
            pLocal5 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal5 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4AC), 0);
            if (!pLocal5)
            {
                return;
            }
        }
        else
        {
            sub_0000000140651380(pLocal5, tLocal3.n04, tLocal3.n06, tLocal3.n08, 0, tLocal3.n10);
            ItemSetFlags(pLocal5, -1, 0);
            ItemSetFlags(pLocal5, tLocal3.n0C, 1);
        }
    }
    else
    {
        pLocal5 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 1, 0);
    }
    if (tLocal3.n10 == 255)
    {
        DebugTrace(" Invalid page %d at line %d of file %s\n", tLocal3.n10, 0x4C2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        tLocal3.n10 != 255 || (_wassert(L"tInfo.bPage != INV_NO_PAGE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4C5), 0);
        return;
    }
    sub_0000000140652930(tLocal3.n04, tLocal3.n06, tLocal3.n10, (UNIT*)pLocal4, (UNIT*)pLocal5);
    if (sub_0000000140A4A520(pLocal5, pLocal4))
    {
        sub_0000000140651D90((UNIT*)pLocal4);
    }
    sub_0000000140650850((UNIT*)pLocal5);
    sub_00000001404BA7E0(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4D0));
    sub_00000001403AD0B0(sub_0000000140367E00(), pLocal5);
}
