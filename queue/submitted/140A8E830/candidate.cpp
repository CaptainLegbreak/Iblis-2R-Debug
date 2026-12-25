// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Element_140ABC370;
struct Object_140A8E830;
struct Object_140A8E830_1;
struct Object_140A8E830
{
    void* p00;                          // 0x00
};
struct Object_140A8E830_1
{
    char _unk0x00[0xDA8];
    unsigned char nDA8;                 // 0xDA8
};

struct D2Array_140ABC310
{
    void*& operator[](unsigned long long);   // 0x0000000140ABC310
    void* _unk0x00[1];
};
struct Array_140ABC370
{
    Element_140ABC370& operator[](unsigned long long);   // 0x0000000140ABC370
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140ABC450(void*, void*);   // 0x0000000140ABC450

// 0x0000000140A8E830
void* sub_0000000140A8E830(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140A8E830_1* pLocal2 = (Object_140A8E830_1*)DataTablesGetInstance(nArg1);
#line 1625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 3, "nDifficulty >= 0 && nDifficulty < (3)");
    nArg2 = (nArg2 > 0 ? nArg2 : 0) < 2 ? (nArg2 > 0 ? nArg2 : 0) : 2;
#line 1628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < (int)(long long)DataTablesGetNumActs(nArg1), "nAct >= 0 && nAct < DataTablesGetNumActs(ver)");
    nArg3 = (nArg3 > 0 ? nArg3 : 0) < (int)(long long)DataTablesGetNumActs(nArg1) - 1 ? (nArg3 > 0 ? nArg3 : 0) : (int)(long long)DataTablesGetNumActs(nArg1) - 1;
#line 1631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 3, "nIndex >= 0 && nIndex < OBJECT_TREASURE_LEVEL_MAX");
    nArg4 = (nArg4 > 0 ? nArg4 : 0) < 2 ? (nArg4 > 0 ? nArg4 : 0) : 2;
    void* pLocal3 = &pLocal2->nDA8;
    void* pLocal4 = &((Array_140ABC370*)pLocal3)->operator[]((long long)nArg2);
    void* pLocal1 = sub_0000000140ABC450(pLocal4, (void*)(long long)nArg3);
    return ((Object_140A8E830*)&((D2Array_140ABC310*)pLocal1)->operator[]((long long)nArg4))->p00;
}
