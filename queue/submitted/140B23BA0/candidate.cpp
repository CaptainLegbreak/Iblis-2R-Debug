// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum GameVersion : unsigned char;
struct Object_140A7FFC0;
struct Property;
struct Unit;
struct Object_140B23BA0;
struct Object_140B23BA0_1;
struct Object_140B23BA0_2;
struct Object_140B23BA0_3;
struct Object_140B23BA0_4;
struct Object_140B23BA0_5;
struct Object_140B23BA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B23BA0_1
{
    char _unk0x00[0x18];
    unsigned char a18[8];
    unsigned short a20[1];
};
struct Object_140B23BA0_2
{
    long long _unk0x00[5];
};
struct Object_140B23BA0_3
{
    char _unk0x00[0x20];
    unsigned short a20[1];
};
struct Object_140B23BA0_4
{
    char _unk0x00[0x2];
};
struct Object_140B23BA0_5
{
    unsigned short n00;                 // 0x00
};

struct Object_140949BF0
{
    void* sub_0000000140949BF0(unsigned long long);   // 0x0000000140949BF0
    void* _unk0x00[1];
};
void* sub_0000000140420FD0(void*);   // 0x0000000140420FD0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
void sub_0000000140A7FFC0(Object_140A7FFC0*, void*);   // 0x0000000140A7FFC0
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
int ITEMMODS_RollRandomValueInRange(void*, int, int);   // 0x0000000140B206D0
int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments
void sub_0000000140B27A00(void*);   // 0x0000000140B27A00
void sub_0000000140B27B50(void*);   // 0x0000000140B27B50
int DataTablesGetNumMagicProperties(unsigned char);   // 0x0000000140B299A0
bool sub_0000000140B2A350(void*);   // 0x0000000140B2A350
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140B23BA0
int sub_0000000140B23BA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23BA0* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12)
{
#line 3535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty != nullptr");
    if (!ptProperty)
    {
        return 0;
    }
    if (!ITEMMODSIsMagicProperty(ptProperty))
    {
        return 0;
    }
    Object_140B23BA0_1* pLocal2 = (Object_140B23BA0_1*)sub_00000001408B8430(nArg1, ptProperty->n00);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < 7; ++nLocal5)
    {
        unsigned char nLocal6 = pLocal2->a18[nLocal5];
        if (nLocal6 > 0)
        {
            ++nLocal3;
        }
        if ((short)pLocal2->a20[nLocal5] >= 0)
        {
            ++nLocal4;
        }
    }
    if (nLocal3 > 1)
    {
#line 3572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "false");
        LogWrite("ItemMods", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0xDF5, "Too many functions defined on property# %d. Ignoring extra definitions.", (short)(*(unsigned short*)((char*)ptProperty + 0)));
    }
    if (nLocal4 > 0)
    {
#line 3577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "false");
        LogWrite("ItemMods", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0xDFA, "Too many stats defined on property# %d. Ignoring extra definitions.", (short)(*(unsigned short*)((char*)ptProperty + 0)));
    }
    if (ptProperty->n04 < 0 || ptProperty->n04 >= DataTablesGetNumMagicProperties(nArg1))
    {
        return 0;
    }
    int nLocal7;
    *(unsigned short*)((char*)&nLocal7 + 2) = 0;
    *(unsigned short*)((char*)&nLocal7 + 0) = *(unsigned short*)((char*)ptProperty + 4);
    Object_140B23BA0_3* pLocal8 = (Object_140B23BA0_3*)sub_00000001408B8430(nArg1, nLocal7);
    if (!pLocal8)
    {
        return 0;
    }
    Object_140B23BA0_2 tLocal9;
    sub_0000000140B27A00(&tLocal9);
    int nLocal10 = 0;
    for (; nLocal10 < 7; ++nLocal10)
    {
        if ((short)pLocal8->a20[nLocal10] > 0 && (short)pLocal8->a20[nLocal10] < DataTablesGetNumStats(nArg1))
        {
            sub_0000000140A7FFC0((Object_140A7FFC0*)(&tLocal9), &pLocal8->a20[nLocal10]);
        }
    }
    if (sub_0000000140B2A350(&tLocal9))
    {
        int nLocal1 = 0;
        sub_0000000140B27B50(&tLocal9);
        return nLocal1;
    }
    int nLocal11 = ITEMMODS_RollRandomValueInRange(pArg4, 0, (int)(long long)((char*)sub_0000000140420FD0(&tLocal9) - 1));
    nArg7 = ((Object_140B23BA0_5*)((Object_140949BF0*)(&tLocal9))->sub_0000000140949BF0((long long)nLocal11))->n00;
    sub_0000000140B27B50(&tLocal9);
    int nLocal12 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, 0, nLocal12, nArg10, nArg11, pArg12);
}
