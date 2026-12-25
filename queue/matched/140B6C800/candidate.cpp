// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgStrc;
struct Object_140B6C800;
struct Object_140B6C800_1;
struct Object_140B6C800_1
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B6C800
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct D2DrlgStrc
{
    char _unk0x00[0x850];
    unsigned char n850;                     // 0x850
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void DRLGOUTPLACE_SetOverlapWarps(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69A00
void DRLGOUTPLACE_AddLevelOrths(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69C20
void* sub_0000000140B69FD0(unsigned char, void*);   // 0x0000000140B69FD0
void* sub_0000000140B6C640(unsigned char, void*);   // 0x0000000140B6C640

// 0x0000000140B6C800
void DRLGOUTPLACE_CreateAct3LevelConnections(unsigned char nArg1, D2DrlgStrc* pArg2)
{
    Object_140B6C800* pLocal1 = (Object_140B6C800*)sub_00000001409A68D0(nArg1, pArg2, 75);
    Object_140B6C800_1* pLocal2 = (Object_140B6C800_1*)sub_00000001409AF830(nArg1, 75);
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 2810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptLevelDef");
        sub_00000001409AC000();
        exit(-1);
    }
    pLocal1->n24 = pLocal2->n24;
    pLocal1->n28 = pLocal2->n28;
    pLocal1->n2C = pLocal2->an0C[(unsigned long long)(unsigned int)pArg2->n850];
    pLocal1->n30 = pLocal2->an18[(unsigned long long)(unsigned int)pArg2->n850];
    pLocal1 = (Object_140B6C800*)sub_0000000140B69FD0(nArg1, pLocal1);
    pLocal1 = (Object_140B6C800*)sub_0000000140B6C640(nArg1, pLocal1);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, pArg2, 75, 83);
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 75, 83);
}
