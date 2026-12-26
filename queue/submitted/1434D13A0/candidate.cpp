// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D25E0;
struct Object_1434DE950;
struct Object_1434D13A0;
struct Object_1434D13A0_1;
struct Object_1434D13A0_2;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_1434D13A0
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    char _unk0xC4[0xC];
};
struct Object_1434D13A0_1
{
    void* _unk0x00[2];
};
struct Object_1434D13A0_2
{
    void* _unk0x00[2];
};
struct Interface_1434D13A0
{
    virtual void vf0();
    virtual void* vf1(void*);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Value_1434D1640_1
{
    ~Value_1434D1640_1();   // 0x00000001434DBD50
    void* _unk0x00[1];
};
struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* sub_00000001434D15A0(void*);   // 0x00000001434D15A0
// iblis: differs an object is passed by value
bool sub_00000001434DCBC0(void*);   // 0x00000001434DCBC0
void sub_00000001434DE950(Object_1434DE950*, void*);   // 0x00000001434DE950
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

struct Class_1434D13A0_0
{
    Class_1434D13A0_0(Object_140384120, int);   // 0x00000001434D25E0
    ~Class_1434D13A0_0();   // 0x00000001434DBD50
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    char _unk0xC4[0xC];
};

// 0x00000001434D13A0
void* sub_00000001434D13A0(void* pArg1, int nArg2)
{
    Class_1434D13A0_0 tLocal1(Object_140384120((Object_140384120_1*)pArg1), nArg2);
    void* pLocal2 = 0;
    switch (tLocal1.nC0)
    {
    case 2:
    {
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveManager.cpp"
        D2_ASSERT_TEXT(!tLocal1.pB8, "lookupData.owningArchive == nullptr");
            Object_1434D13A0_1 tLocal4;
        void* pLocal3 = &tLocal4;
        pLocal2 = sub_00000001434D15A0(((sub_00000001403C03E0_Pair*)((Object_1434D13A0*)&tLocal1))->Make(pLocal3));
        break;
    }
    case 1:
    {
        if (!tLocal1.pB8)
        {
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveManager.cpp"
            D2_ASSERT_FAIL("lookupData.owningArchive");
            sub_00000001437D6850(87);
            return 0;
        }
            Object_1434D13A0_2 tLocal7;
        void* pLocal6 = &tLocal7;
        pLocal2 = ((Interface_1434D13A0*)tLocal1.pB8)->vf1(((sub_00000001403C03E0_Pair*)((Object_1434D13A0*)&tLocal1))->Make(pLocal6));
    }
    }
    if (sub_00000001434DCBC0(((Class_1434DCD40*)g_000000014B07A178)->operator->()) && pLocal2)
    {
        sub_00000001434DE950((Object_1434DE950*)((Class_1434DCD40*)g_000000014B07A178)->operator->(), pLocal2);
    }
    return pLocal2;
}
