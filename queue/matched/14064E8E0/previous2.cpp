// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6B210;
struct Object_140A6C5F0_1;
struct D2InventoryStrc;
struct Object_140A70680;
struct Object_14064E8E0;
struct Object_14064E8E0_1;
struct Object_14064E8E0_2;
#pragma pack(push, 1)
struct Object_14064E8E0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064E8E0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E8E0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};

extern short g_0000000149E88914;   // 0x0000000149E88914
extern short g_0000000149E88918;   // 0x0000000149E88918
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014053BAC0(void*, unsigned char);   // 0x000000014053BAC0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650D80();   // 0x0000000140650D80
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140651D90(UNIT*);   // 0x0000000140651D90
void sub_0000000140652560(void*, int);   // 0x0000000140652560
void sub_0000000140652930(unsigned short, unsigned short, unsigned char, UNIT*, UNIT*);   // 0x0000000140652930
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
void ITEM_StoreHandWeaponClass(void*, unsigned char);   // 0x0000000140652D60
int sub_0000000140652DC0(void*, void*, int);   // 0x0000000140652DC0
int sub_00000001406A50C0(int);   // 0x00000001406A50C0
void sub_00000001406A5130(int, int);   // 0x00000001406A5130
void* sub_00000001406A5160(int);   // 0x00000001406A5160
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int sub_0000000140A40D60(UNIT*);   // 0x0000000140A40D60
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, Object_140A6C5F0_1*, int);   // 0x0000000140A6C5F0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6DD10(void*, UNIT*, int);   // 0x0000000140A6DD10
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnRemoval(void*, UNIT*);   // 0x0000000140A70340
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);

// 0x000000014064E8E0
void* ITEM_HandleBodyGridSwap(Object_14064E8E0* pArg1)
{
    Object_14064E8E0_2 tLocal4 = {};
    void* pLocal2 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal3 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064E8E0_1*)GetGlobalInitParams())->n9CF;
    sub_0000000140A4B390(nLocal3, &pArg1->n0D, pLocal2, 0, &tLocal4);
#line 3000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!pArg1->n08, "ptCmd->bUnitTOU == UNIT_PLAYER"))
    {
        return 0;
    }
    void* pLocal5 = sub_000000014039C750(pArg1->n09, pArg1->n08);
#line 3005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(pLocal5, "hUnit"))
    {
        return 0;
    }
    void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
    pLocal6 || (_wassert(L"hCtrlUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBC3), 0);
    void* pLocal7 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBC5);
    pLocal7 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBC6), 0);
    void* pLocal1 = 0;
#line 3019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!StatsGetState_1409D1C80(pLocal5, 7), "!StatsGetState(hUnit, UNIT_STATE_PLAYERBODY)"))
    {
        return 0;
    }
#line 3024 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (StatsGetState_1409D1C80(pLocal5, 186) && !BC_VERIFY_VALUE(INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBD0)) == UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBD0), "!StatsGetState(hUnit, UNIT_STATE_SHAREDSTASH) || INVENTORYGetLinkUnitId(UnitGetInventory(hUnit)) == UnitGetId(hCtrlUnit)"))
    {
        return 0;
    }
    unsigned char nLocal8 = 0;
    if (!tLocal4.n08)
    {
        void* pLocal9 = sub_000000014039C750(pArg1->n04, 4);
        if (pLocal9)
        {
            if (tLocal4.n10 == 1 && sub_0000000140A40D60((UNIT*)pLocal9) != UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBDC))
            {
                nLocal8 = 1;
                int nLocal10 = sub_00000001406A50C0(UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBE2));
                if (nLocal10 != -1)
                {
                    sub_000000014039AB00(nLocal10, 4);
                    sub_00000001406A5160(UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBE6));
                }
            }
            else
            {
                void* pLocal11 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal9);
#line 3052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
                BC_VERIFY_TEXT(pLocal11 == pLocal9, "hRemove == hGridItem");
                sub_000000014064A1A0(pLocal11, (UNIT*)pLocal5, 0, 0);
                int nLocal12 = UnitGetType((UNIT*)pLocal9);
                int nLocal13 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBEE);
                CUNIT_RemoveClientSideUnit(nLocal13, nLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBEE);
            }
        }
#line 3058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
        if (!BC_VERIFY_VALUE(tLocal4.n10 != 255, "tInfo.bPage != INV_NO_PAGE"))
        {
            return 0;
        }
        pLocal1 = sUnitItemAddNewUnitEx(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, nLocal8);
#line 3063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
        if (BC_VERIFY_VALUE(pLocal1, "hNewItem = sUnitItemAddNewUnitEx(ver, ptCmd, &tInfo, 0, 0, FALSE, createAsClientUnitForTrade)"))
        {
            sub_0000000140652930(tLocal4.n04, tLocal4.n06, tLocal4.n10, (UNIT*)pLocal5, (UNIT*)pLocal1);
            if (sub_0000000140A4A520(pLocal1, pLocal5))
            {
                sub_0000000140651D90((UNIT*)pLocal5);
            }
            int nLocal14 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC00);
            int nLocal15 = pArg1->n04;
            sub_00000001406A5130(nLocal15, nLocal14);
        }
    }
    else
    {
        if (tLocal4.n08 == 1)
        {
            void* pLocal16 = sub_0000000140A6C8B0(pLocal7, tLocal4.n11);
            if (!pLocal16)
            {
                return 0;
            }
            if (tLocal4.n11 == 4 || tLocal4.n11 == 5)
            {
                sub_0000000140650DB0((UNIT*)pLocal5);
            }
            INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal7, (UNIT*)pLocal16);
            sub_000000014053B9E0(pLocal5, pArg1->n03);
            sub_0000000140A6C5F0(pLocal5, pLocal7, (Object_140A6C5F0_1*)(&pLocal16), tLocal4.n11);
            void* pLocal17 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal16);
            pLocal17 == pLocal16 || (_wassert(L"hRemove == hBodyItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC11), 0);
            sub_000000014064A1A0(pLocal17, (UNIT*)pLocal5, 0, 0);
            sub_0000000140B2A730((UNIT*)pLocal5, (UNIT*)pLocal17, 1, 1);
            sub_0000000140A6C5E0(pLocal7, tLocal4.n11);
            sub_000000014053CA60(pLocal5, 0);
            int nLocal18 = UnitGetType((UNIT*)pLocal16);
            int nLocal19 = UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC16);
            CUNIT_RemoveClientSideUnit(nLocal19, nLocal18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC16);
            pLocal16 = 0;
            if (pLocal5 == pLocal6)
            {
                if (tLocal4.n11 == 4)
                {
                    g_0000000149E88914 = 0;
                }
                else
                {
                    if (tLocal4.n11 == 5)
                    {
                        g_0000000149E88918 = 0;
                    }
                }
            }
            pLocal1 = sUnitItemAddNewUnitEx(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, 0);
            sub_0000000140A3F3F0((UNIT*)pLocal1, tLocal4.n11);
            int nLocal20 = 3;
            if (tLocal4.n11 == 11 || tLocal4.n11 == 12)
            {
                nLocal20 = 4;
            }
            if (!sub_0000000140A6B210((Object_140A6B210*)pLocal7, (UNIT*)pLocal1, nLocal20))
            {
                DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
                return 0;
            }
            if (!sub_0000000140652DC0(pLocal7, pLocal1, tLocal4.n11))
            {
                return 0;
            }
            INVENTORY_UpdateWeaponGUIDOnInsert(pLocal7, pLocal1);
            sub_000000014053BAC0(pLocal5, 0);
            if (!pArg1->n03 || pArg1->n03 == 1)
            {
                sub_000000014053B9E0(pLocal5, pArg1->n03);
            }
            sub_000000014053CA60(pLocal5, 0);
            if (pLocal5 == pLocal6)
            {
                ITEM_StoreHandWeaponClass(pLocal1, tLocal4.n11);
                if (!ITEMS_CheckIfFlagIsSet(tLocal4.n0C, 8))
                {
                    sub_0000000140A6D250((D2InventoryStrc*)pLocal7, 0);
                    sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
                }
            }
            sub_0000000140650F10((UNIT*)pLocal1, (UNIT*)pLocal5, 0, 0);
            sub_0000000140652560(pLocal5, 1);
            sub_0000000140652D30(pLocal5, 1);
        }
        else
        {
            if (pLocal5 == pLocal6 && tLocal4.n08 == 2)
            {
                void* pLocal21 = sub_000000014039C750(pArg1->n04, 4);
                pLocal21 || (_wassert(L"hBeltItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC47), 0);
                if (pLocal21)
                {
                    void* pLocal22 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal21);
                    if (false)
                    {
                        sub_00000001403A6290(&pLocal22);
                    }
                    pLocal22 == pLocal21 || (_wassert(L"hRemove == hBeltItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC4C), 0);
                    sub_000000014064A1A0(pLocal21, (UNIT*)pLocal5, 0, 0);
                    int nLocal23 = UnitGetType((UNIT*)pLocal21);
                    int nLocal24 = UnitGetIdEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC4E);
                    CUNIT_RemoveClientSideUnit(nLocal24, nLocal23, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC4E);
                    pLocal21 = 0;
                }
                pLocal1 = sUnitItemAddNewUnitEx(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, 0);
                tLocal4.n08 == 2 || (_wassert(L"tInfo.bMode == ITEM_MODE_INVBELT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC54), 0);
                sub_00000001409F6C50((UNIT*)pLocal1, tLocal4.n04);
                sub_00000001409F6DB0((UNIT*)pLocal1, tLocal4.n06);
                if (sub_0000000140A6B210((Object_140A6B210*)pLocal7, (UNIT*)pLocal1, 2))
                {
                    if (!sub_0000000140A6DD10(pLocal7, (UNIT*)pLocal1, UnitGetGameX((UNIT*)pLocal1)))
                    {
                        sub_0000000140650D80();
                        DebugTrace("Unable to insert item in belt at %d in %s.  Quitting game", 0xC5F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
#line 3170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
                        D2_ASSERT_TEXT_MESSAGE(false, "0", "Unable to insert item in belt.  Quitting game");
                        exit(-1);
                    }
                    if (sub_0000000140A4A520(pLocal1, pLocal5))
                    {
                        sub_0000000140650F10((UNIT*)pLocal1, (UNIT*)pLocal5, 0, 0);
                    }
                }
                else
                {
#line 3179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
                    D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(false, "0", "[RECREATE ITEM BELT] Could not add to inventory!");
                    exit(-1);
                }
                if (ITEMS_CheckIfFlagIsSet(tLocal4.n0C, 0x400))
                {
                    sub_000000014053BCA0(pLocal1, 70, 2, 0, 0, 0, 0);
                }
            }
            else
            {
                if (pLocal5 == pLocal6 && tLocal4.n08 == 4)
                {
                    void* pLocal25 = sub_000000014039C750(pArg1->n04, 4);
                    pLocal25 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC76), 0);
                    if (pLocal25)
                    {
                        int nLocal26 = UnitGetType((UNIT*)pLocal25);
                        int nLocal27 = UnitGetIdEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC79);
                        CUNIT_RemoveClientSideUnit(nLocal27, nLocal26, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC79);
                        pLocal25 = 0;
                    }
                    pLocal1 = sUnitItemAddNewUnitEx(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, 0);
                    sub_00000001409F6C50((UNIT*)pLocal1, tLocal4.n04);
                    sub_00000001409F6DB0((UNIT*)pLocal1, tLocal4.n06);
                    sub_0000000140A6D250((D2InventoryStrc*)pLocal7, (UNIT*)pLocal1);
                    sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
                }
            }
        }
    }
    if (pLocal1)
    {
        sub_0000000140650850((UNIT*)pLocal1);
    }
    return pLocal1;
}
