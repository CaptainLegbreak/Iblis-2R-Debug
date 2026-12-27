// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B82960;
struct D2DrlgLevelStrc;
struct Object_140B8E070_1;
struct Object_140B8DBC0_1;
struct Object_140B8DBC0_2;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x20];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_140B8DBC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8DBC0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B82960(Object_140B82960*, int, int);   // 0x0000000140B82960
void sub_0000000140B8E070(Object_140B8E070_1*, D2DrlgLevelStrc*);   // 0x0000000140B8E070
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B8E1B0(void*);   // 0x0000000140B8E1B0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void exit(int);

// 0x0000000140B8DBC0
void sub_0000000140B8DBC0(void* pArg1, D2DrlgLevelStrc* pArg2)
{
    Object_140B8DBC0_2* pLocal1 = (Object_140B8DBC0_2*)pArg2->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
        D2_ASSERT_FAIL("ptOutdoorInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140B82960((Object_140B82960*)(&((Object_140B8DBC0_1*)(&pLocal1->n78))->n00), pArg2->n70 + 3, pArg2->n74 + 3);
    sub_0000000140B8E070((Object_140B8E070_1*)pArg1, (D2DrlgLevelStrc*)pArg2);
    sub_0000000140B8E1B0(pArg2);
}
