// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTable;
struct D2GameStrc;
struct Object_140DB6B20_1;
struct Object_140DB6B20_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};
struct Object_140DB6B20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB6B20_2
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                 // 0x10D
    char _unk0x10E[0x35];
    unsigned char n143;                 // 0x143
};

struct Class_14098BBE0
{
    void* operator[](void*);   // 0x000000014098BBE0
    void* _unk0x00[1];
};
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230

// 0x0000000140DB6B20
int PLRTRADE_RollRandomItemClassOfSameType(D2GameStrc* pArg1, int nArg2, int nArg3)
{
    Object_140DB6B20_1* ptItemStats = (Object_140DB6B20_1*)DATATBLS_GetItemsTable(pArg1->gameVersion);
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    int nLocal4 = sub_0000000140382210((unsigned long long)(sub_00000001409A1B90(&ptItemStats->n00)));
    void* pLocal5 = sub_0000000140BA5230(pArg1);
    unsigned int nLocal6 = sub_0000000140A20210(pLocal5, nLocal4);
    void* pLocal7 = !nLocal6 ? (void*)((char*)sub_00000001409A1B90(&ptItemStats->n00) - 1) : (void*)(unsigned long long)(nLocal6 - 1);
    unsigned long long nLocal2 = (unsigned long long)nLocal6;
    int nLocal8 = 0;
    unsigned short aLocal1[256];
    while ((void*)nLocal2 != pLocal7 && nLocal8 < 256)
    {
        int nLocal9 = sub_0000000140382210((unsigned long long)((void*)nLocal2));
        unsigned char nLocal10 = pArg1->gameVersion;
        if (sub_0000000140A40E20(nLocal10, nLocal9, nArg3))
        {
            void* pLocal11 = ptItemStats;
            Object_140DB6B20_2* pLocal12 = (Object_140DB6B20_2*)((Class_14098BBE0*)pLocal11)->operator[]((void*)nLocal2);
            if (!pLocal12->n143)
            {
                goto L_DB6CFB;
            }
            if (pLocal12->nFE >= 100 && pArg1->wVersion < 100)
            {
                goto L_DB6CFB;
            }
            if (pLocal12->n10D > nArg2)
            {
                goto L_DB6CFB;
            }
            aLocal1[nLocal8] = *(unsigned short*)((char*)&nLocal2 + 0);
            ++nLocal8;
        }
L_DB6CFB:;
        ++nLocal2;
        if ((void*)nLocal2 >= sub_00000001409A1B90(&ptItemStats->n00))
        {
            nLocal2 = 0;
        }
    }
    if (!nLocal8)
    {
        return 0;
    }
    nLocal2 = (unsigned long long)(unsigned int)sub_0000000140A20210(sub_0000000140BA5230(pArg1), nLocal8);
    return aLocal1[nLocal2];
}
