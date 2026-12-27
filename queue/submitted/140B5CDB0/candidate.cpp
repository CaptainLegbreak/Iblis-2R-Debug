// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5CDB0;
struct Object_140B5CDB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_140B5CDB0* p20;                  // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2ACE0(void*);   // 0x0000000140A2ACE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(D2DrlgLevelStrc*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0

// 0x0000000140B5CDB0
int sub_0000000140B5CDB0(Object_140B5CDB0** pArg1, int nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140B5AEA0((D2DrlgLevelStrc*)pArg1))
        return 0;
    Object_140B5CDB0* pLocal1 = *pArg1;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg2)
            return 0;
        pLocal1 = pLocal1->p20;
    }
    void* pLocal2 = sub_0000000140B5BBD0(pArg1, nArg2, 0);
    int nLocal3 = pLocal2 ? 1 : 0;
    if (pLocal2)
        sub_0000000140A2ACE0(pLocal2);
    return nLocal3;
}
