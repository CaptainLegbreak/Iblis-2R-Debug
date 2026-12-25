// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090C5E0;
struct Object_140C8F6E0;
struct Object_140C8F6E0_1;
struct Object_140C8F6E0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C8F6E0_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* sub_000000014090C5E0(Object_14090C5E0*);   // 0x000000014090C5E0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0

// 0x0000000140C8F6E0
int sub_0000000140C8F6E0(Object_140C8F6E0* ptGame, unsigned char nArg2)
{
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(nArg2 < (int)(long long)DataTablesGetNumActs(ptGame->n106), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    void* pLocal2 = &ptGame->n190;
    void* pLocal3 = sub_000000014090C5E0((Object_14090C5E0*)((Object_140C8F6E0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nArg2))->p00);
    int nLocal1 = 0;
    while (pLocal3)
    {
        ++nLocal1;
        pLocal3 = sub_000000014090DF40(pLocal3);
    }
    return nLocal1;
}
