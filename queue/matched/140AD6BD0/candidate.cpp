// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140AD6AF0;
struct Object_140AD6BD0;
struct Object_140AD6BD0
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140AD52B0(void*, int, void*, void*);   // 0x0000000140AD52B0
void sub_0000000140AD6AF0(int, int, int, Object_140AD6AF0*);   // 0x0000000140AD6AF0
void sub_0000000140B07EC0(int*, int*);   // 0x0000000140B07EC0

// one object in the frame
struct Group_140AD6BD0_1
{
    int nLocal1;
    int nLocal2;
};

// 0x0000000140AD6BD0
int PATH_TraceSegment(Object_140AD6BD0* pArg1, int nArg2, int nArg3)
{
    if (!pArg1->nA0)
    {
        return 0;
    }
    Group_140AD6BD0_1 tGroup1;

    sub_0000000140AD6AF0(pArg1->nA0, nArg2, nArg3, (Object_140AD6AF0*)(&tGroup1.nLocal1));
#line 1309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT((sub_000000014041DF40(tGroup1.nLocal1) > 0 || sub_000000014041DF40(tGroup1.nLocal2) > 0), "ABS(tVelocity.nXV) > 0 || ABS(tVelocity.nYV) > 0");
    sub_0000000140B07EC0(&tGroup1.nLocal1, &tGroup1.nLocal2);
    return sub_0000000140AD52B0(pArg1, nArg2, &nArg3, &tGroup1.nLocal1);
}
