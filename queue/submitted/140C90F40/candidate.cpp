// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090C5E0;
struct UNIT;
struct Object_140C90F40;
struct Object_140C90F40_1;
struct Object_140C90F40
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C90F40_1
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
void* sub_000000014090E080(void*);   // 0x000000014090E080
int sub_000000014090E0D0(void*);   // 0x000000014090E0D0
void sub_000000014090E120(void*, int);   // 0x000000014090E120
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
UNIT* UNITS_GetChangeNextUnit(UNIT const*);   // 0x00000001409F41A0
void sub_0000000140A81D50(void*);   // 0x0000000140A81D50
void sub_0000000140C99E80(void*, UNIT*);   // 0x0000000140C99E80

// 0x0000000140C90F40
void LEVEL_UpdateQueuedUnitsInAllActs(Object_140C90F40* ptGame)
{
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(ptGame->n106); ++nLocal1)
    {
        void* pLocal2 = &ptGame->n190;
        if (!((Object_140C90F40_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            continue;
        }
        void* pLocal3 = &ptGame->n190;
        if (!sub_000000014090E0D0(((Object_140C90F40_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00))
        {
            continue;
        }
        void* pLocal4 = &ptGame->n190;
        void* pLocal5 = sub_000000014090C5E0((Object_14090C5E0*)((Object_140C90F40_1*)((Class_140BA3D00*)pLocal4)->operator[]((void*)(long long)nLocal1))->p00);
        while (pLocal5)
        {
            void* pLocal6 = sub_000000014090E080(pLocal5);
            while (pLocal6)
            {
                sub_0000000140C99E80(ptGame, (UNIT*)pLocal6);
                pLocal6 = UNITS_GetChangeNextUnit((UNIT const*)pLocal6);
            }
            sub_0000000140A81D50(pLocal5);
            pLocal5 = sub_000000014090DF40(pLocal5);
        }
        void* pLocal7 = &ptGame->n190;
        sub_000000014090E120(((Object_140C90F40_1*)((Class_140BA3D00*)pLocal7)->operator[]((void*)(long long)nLocal1))->p00, 0);
    }
}
