// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B67880;
struct Object_140B67880_1;
struct Object_140B67880_2;
struct Object_140B67880_3;
struct Object_140B67880_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140B67880
{
    char _unk0x00[0x10];
    Object_140B67880_3 a10[15];
    char _unk0x100[0x8];
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
};
struct Object_140B67880_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140B67880_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
extern "C" void exit(int);

// 0x0000000140B67880
int DRLGOUTPLACE_PlaceAtLevelDefOffset(unsigned char nArg1, Object_140B67880* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    Object_140B67880_2* pLocal1 = (Object_140B67880_2*)sub_00000001409AF830(nArg1, pArg2->n1FC);
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 1017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptLevelDef");
        sub_00000001409AC000();
        exit(-1);
    }
    ((Object_140B67880_1*)pArg2)[pArg2->n1F8].n0C = pLocal1->n24;
    pArg2->a10[pArg2->n1F8].n00 = pLocal1->n28;
    return 1;
}
