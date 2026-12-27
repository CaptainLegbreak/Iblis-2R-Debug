// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BD3120;
struct Object_140BD3120_1;
struct Object_140BD3120
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    unsigned char n0C;                  // 0x0C
};
struct Object_140BD3120_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A70A30(D2InventoryStrc*);   // 0x0000000140A70A30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
int sub_0000000140BD30A0(void*, UNIT*, void*, int, int, int);   // 0x0000000140BD30A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void exit(int);

// 0x0000000140BD3120
int PLRSAVE_WriteCorpseSection(void* pArg1, void* pArg2, Object_140BD3120* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    unsigned short nLocal3 = 0;
    void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x9D5);
    void* pLocal5 = sub_0000000140A70A30((D2InventoryStrc*)pLocal4);
    if (pLocal5)
    {
        int nLocal6 = sub_0000000140A728E0(pLocal5);
        pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, nLocal6);
        if (pLocal2)
        {
            nLocal3 = 1;
        }
    }
    pArg3->n00 = 0x4D4A;
    pArg3 = (Object_140BD3120*)(&pArg3->n02);
    nLocal1 = (int)((long long)nLocal1 + 2);
    nArg4 = (int)((long long)nArg4 - 2);
    pArg3->n00 = nLocal3;
    pArg3 = (Object_140BD3120*)(&pArg3->n02);
    nLocal1 = (int)((long long)nLocal1 + 2);
    nArg4 = (int)((long long)nArg4 - 2);
    if (pLocal2)
    {
        Object_140BD3120_1 tLocal7;
        tLocal7.n04 = UnitGetGameX((UNIT*)pLocal2);
        tLocal7.n08 = UnitGetGameY((UNIT*)pLocal2);
        if ((unsigned long long)(long long)nArg4 < 12)
        {
#line 2550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "0", "Out of memory in save buffer.\n");
            exit(-1);
            return -1;
        }
        memcpy(pArg3, &tLocal7, 12);
        pArg3 = (Object_140BD3120*)(&pArg3->n0C);
        nLocal1 = (int)((long long)nLocal1 + 12);
        nArg4 = (int)((long long)nArg4 - 12);
        int nLocal8 = sub_0000000140BD30A0(pArg1, (UNIT*)pLocal2, pArg3, nArg4, nArg5, 0);
#line 2560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(nLocal8 > 0, "nLength > 0");
        nLocal1 += nLocal8;
    }
    return nLocal1;
}
