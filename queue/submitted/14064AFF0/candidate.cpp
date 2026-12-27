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
struct D2InventoryStrc;
struct Object_14064AFF0;
struct Object_14064AFF0_1;
struct Object_14064AFF0_2;
struct Object_14064AFF0_3;
#pragma pack(push, 1)
struct Object_14064AFF0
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
struct Object_14064AFF0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064AFF0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14064AFF0_3
{
    long long _unk0x00[64];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404BA820(int);   // 0x00000001404BA820
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140651D90(UNIT*);   // 0x0000000140651D90
int sub_00000001406A50C0(int);   // 0x00000001406A50C0
void sub_00000001406A5130(int, int);   // 0x00000001406A5130
void* sub_00000001406A5160(int);   // 0x00000001406A5160
void* sub_0000000140924740(unsigned char, UNIT*, unsigned char*, int);   // 0x0000000140924740
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064AFF0
void sub_000000014064AFF0(Object_14064AFF0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064AFF0_1*)GetGlobalInitParams())->n9CF;
    Object_14064AFF0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
#line 1247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!pArg1->n08, "ptCmd->bUnitTOU == UNIT_PLAYER"))
    {
        return;
    }
    void* pLocal4 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4E5), 0);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = sub_000000014039C750(pArg1->n04, 4);
    if (!pLocal5)
    {
        DebugTrace("UnitItemRemoveItemInvGrid failed at line %d in file %s\n", 0x4EF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4F4);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4F5), 0);
    int nLocal7 = -1;
    void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal5);
    if (!pLocal8 && tLocal3.n10 == 1)
    {
        nLocal7 = sub_00000001406A50C0(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4FC));
        if (nLocal7 != -1)
        {
            pLocal8 = sub_000000014039C7B0(nLocal7, 4);
            if (pLocal8)
            {
                pLocal5 = pLocal8;
            }
        }
    }
    if (!pLocal8)
    {
        if (tLocal3.n10 == 2 && pLocal4 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            return;
        }
        Object_14064AFF0_3 tLocal9;
        DebugTrace("UnitItemRemoveItemInvGrid failed at line %d in file %s for item %s\n", 0x511, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", sub_0000000140924740(nLocal2, (UNIT*)pLocal5, (unsigned char*)(&tLocal9), 512));
        return;
    }
    pLocal8 == pLocal5 || (_wassert(L"hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x515), 0);
    int nLocal10 = sub_0000000140A4A520(pLocal5, pLocal4);
    if (nLocal10)
    {
        sub_000000014064A1A0(pLocal5, (UNIT*)pLocal4, 0, 0);
    }
    if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 32))
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            if (nLocal7 != -1)
            {
                sub_000000014039AB00(nLocal7, 4);
                sub_00000001406A5160(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x524));
            }
            else
            {
                CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x528);
            }
            if (nLocal7 != -1)
            {
                pLocal5 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 1);
                int nLocal11 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x530);
                int nLocal12 = pArg1->n04;
                sub_00000001406A5130(nLocal12, nLocal11);
            }
            else
            {
                pLocal5 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            }
            pLocal5 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x536), 0);
        }
        else
        {
            sub_0000000140651380(pLocal5, tLocal3.n04, tLocal3.n04, tLocal3.n08, 0, tLocal3.n10);
        }
        sub_0000000140A43DE0((UNIT*)pLocal5, 255);
        sub_0000000140A6D250((D2InventoryStrc*)pLocal6, (UNIT*)pLocal5);
        if (sub_000000014039CEC0(sub_0000000140367E00()) == pLocal4)
        {
            sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
        }
        sub_0000000140650850((UNIT*)pLocal5);
    }
    else
    {
        if (nLocal7 != -1)
        {
            sub_000000014039AB00(nLocal7, 4);
            sub_00000001406A5160(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x549));
        }
        else
        {
            CUNIT_RemoveClientSideUnit(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x54D), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x54D);
        }
        if (pLocal4 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            if (tLocal3.n10 == 1)
            {
                sub_0000000140601530(1, 0, 0, 0, 0);
            }
            else
            {
                sub_0000000140536270(0);
            }
        }
    }
    if (nLocal10)
    {
        sub_0000000140651D90((UNIT*)pLocal4);
    }
    if (pLocal4 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        sub_00000001404BA820(pArg1->n04);
    }
}
