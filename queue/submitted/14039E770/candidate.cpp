// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
struct Object_14039E770;
struct Object_14039E770_1;
struct Object_14039E770
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14039E770_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};

long long sub_000000014038F990(char*);   // 0x000000014038F990
void* sub_000000014039A910(int, int);   // 0x000000014039A910
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void sub_00000001403A17E0(UNIT*);   // 0x00000001403A17E0
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A9260(void*);   // 0x00000001403A9260
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void sub_0000000140404170(int);   // 0x0000000140404170
void sub_0000000140412560();   // 0x0000000140412560
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
int sub_00000001404916D0(int);   // 0x00000001404916D0
void sub_000000014065C790();   // 0x000000014065C790
int RoomGetLevelID(void*);   // 0x000000014090C630
void sub_000000014090D630(void*, int, int, int);   // 0x000000014090D630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char sub_00000001409AF320(unsigned char, int);   // 0x00000001409AF320
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, int);   // 0x0000000140A655B0
// iblis: differs the caller passes 4 bytes
int sub_0000000140A65620(D2DynamicPathStrc*, void*, void*, unsigned int, int);   // 0x0000000140A65620
// iblis: differs the caller passes 4 bytes
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_00000001410A3B40(void*, void*);   // 0x00000001410A3B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001416CC970(int);   // 0x00000001416CC970
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039E770
void sub_000000014039E770(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014039CF70((UNIT*)pArg1);
    if (nLocal1 != -1)
    {
        sub_0000000140488FD0(nLocal1);
    }
    void* pLocal2 = sub_000000014039A910(nArg2, nArg3);
    void* pLocal3 = sub_00000001409F41F0((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal3 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 425), 0);
#line 427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"
    D2_ASSERT_TEXT_MESSAGE((!nArg2 || !nArg3 || pLocal2), "!nX || !nY || hDest", "Tried to warp to a room we didn't know about");
    if (UnitIsDead((UNIT*)pArg1))
    {
        return;
    }
    if (nLocal1 != -1)
    {
        void* pLocal5 = UnitGetRoom((UNIT*)pArg1);
        if (pLocal5 && nArg4)
        {
            !UnitGetType((UNIT*)pArg1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 441), 0);
            sub_000000014065C790();
        }
        if (pLocal2)
        {
            sub_000000014090D630(pLocal2, nArg2, nArg3, pLocal5 != pLocal2);
            int nLocal6 = !sub_00000001409AF320(nLocal4, RoomGetLevelID(pLocal2));
            sub_00000001416CC970(nLocal6);
            sub_00000001403F2EE0(sub_00000001403F2ED0());
            Object_14039E770* pLocal7 = (Object_14039E770*)DATATBLS_GetLevelsTxtRecord(nLocal4, RoomGetLevelID(pLocal2));
            sub_0000000140404170(pLocal7->n0C);
        }
    }
    int nLocal8 = sub_0000000140A655B0((D2DynamicPathStrc*)pLocal3, pArg1, pLocal2, nArg2, nArg3);
    if (!nLocal8)
    {
        Object_14039E770_1 tLocal9;
        tLocal9.n00 = nArg2;
        tLocal9.n04 = nArg3;
        int nLocal10 = GetCachedSizeX((UNIT*)pArg1);
        COLLISION_FindFreeSpotWithStep((ROOM*)pLocal2, (D2CoordStrc*)(&tLocal9), nLocal10, 0x1C09, 1);
        nLocal8 = sub_0000000140A65620((D2DynamicPathStrc*)pLocal3, pArg1, pLocal2, tLocal9.n00, tLocal9.n04);
    }
    nLocal8 || (_wassert(L"fRet", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 474), 0);
    sub_0000000140412560();
    if (nLocal1 != -1)
    {
        sub_00000001404916D0(nArg4);
        if (nArg4)
        {
            void* pLocal11 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
            unsigned char nLocal12 = !pLocal2 ? (unsigned char)0 : (unsigned char)sub_00000001410A3B40(pLocal11, pLocal2);
            if (!nLocal12)
            {
                UIDrawLoadScreen(1);
            }
        }
    }
    sub_00000001403A17E0((UNIT*)pArg1);
    void* pLocal13 = sub_00000001403A9260(sub_0000000140A2E750());
    void* pLocal14 = pArg1;
    sub_00000001403A8B00(pLocal13, &pLocal14);
}
