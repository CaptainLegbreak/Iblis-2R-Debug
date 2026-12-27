// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2SeedStrc;
struct Object_1409F4B40;
struct Object_140A74310;
struct UNIT;
struct Object_140E88D50;
struct D2GameStrc;
struct Object_140E88D50_2;
struct Object_140E88D50
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140E88D50_2
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140A6F7B0(Object_140A74310*, int, UNIT*);   // 0x0000000140A6F7B0
int OBJMODE_DropShrineGem(void*, void*, int, void*);   // 0x0000000140E88A40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E88D50
void D2GAME_SHRINES_Gem(unsigned char nArg1, Object_140E88D50* pArg2, void* pArg3)
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x6D0);
    void* pLocal2 = sub_0000000140A6F7B0((Object_140A74310*)pLocal1, 20, 0);
    int nLocal3 = 0;
    while (pLocal2 && !nLocal3)
    {
        int nLocal4 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x6D6);
        unsigned char nLocal5 = pArg2->p00->gameVersion;
        Object_140E88D50_2* pLocal6 = (Object_140E88D50_2*)DataTables_GetItemsTxt(nLocal5, nLocal4);
        if (pLocal6->nC4 != 0x206E6F6E)
        {
            int nLocal7 = sub_000000014095E120(pArg2->p00->gameVersion, pLocal6->nC4);
#line 1754 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            D2_ASSERT_TEXT(nLocal7 != -1, "nBetterGemIndex != -1");
            if (OBJMODE_DropShrineGem(pArg2->p00, pArg2->p10, nLocal7, pLocal2))
            {
                nLocal3 = 1;
                pLocal2 = 0;
            }
        }
        pLocal2 = sub_0000000140A6F7B0((Object_140A74310*)pLocal1, 20, (UNIT*)pLocal2);
    }
    if (!nLocal3)
    {
        void* pLocal8 = UNITS_GetSeed((UNIT*)pArg2->p10);
        int nLocal9 = sub_0000000140A3ED60(pLocal8, 6);
        int nLocal10;
        switch (nLocal9)
        {
        case 0:
        {
            nLocal10 = 0x20776367;
            break;
        }
        case 1:
        {
            nLocal10 = 0x20726367;
            break;
        }
        case 2:
        {
            nLocal10 = 0x20676367;
            break;
        }
        case 3:
        {
            nLocal10 = 0x20626367;
            break;
        }
        case 4:
        {
            nLocal10 = 0x20796367;
            break;
        }
        case 5:
        default:
        {
            nLocal10 = 0x20766367;
        }
        }
        int nLocal11 = sub_000000014095E120(pArg2->p00->gameVersion, nLocal10);
#line 1796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT_TEXT(nLocal11 != -1, "nNewGemIndex != -1");
        OBJMODE_DropShrineGem(pArg2->p00, pArg2->p10, nLocal11, 0);
    }
}
