// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B4E950;
struct Object_140B4E950_1;
struct Object_140B4E950_1
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    int n74;                                // 0x74
};
struct Object_140B4E950
{
    Object_140B4E950_1* p00;                // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    int n34;                                // 0x34
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sFillLocation(void*, int, int, int);   // 0x0000000140B4E400
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B4E950
void sub_0000000140B4E950(Object_140B4E950* pArg1)
{
    if (pArg1->n30 == 0)
    {
        sub_00000001409A7A00();
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
        D2_ASSERT_FAIL("ptRoomInfo->nIdCurr");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = pArg1->p00->n70;
    int nLocal2 = pArg1->p00->n74;
    for (int nLocal3 = 0; nLocal3 <= nLocal2; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 <= nLocal1; ++nLocal4)
        {
            long long nLocal5;
            long long nLocal6;
            if ((nLocal5 = nLocal6 = (long long)sub_0000000140B818B0(pArg1->p08, nLocal4, nLocal3)) & 0x10000000)
                continue;
            ++pArg1->n30;
            pArg1->n34 = pArg1->n30 & 0xFFFFFFF;
            pArg1->n34 |= 0x10000000;
            long long nLocal7 = (long long)sub_0000000140B818B0(pArg1->p20, nLocal4, nLocal3);
            long long nLocal8 = nLocal7;
            if ((nLocal8 & 0x1E0FF00) == 0x1E00000 || nLocal8 & 0xFFFFFFFF80000000)
                pArg1->n34 |= 0x20000000;
            sFillLocation(pArg1, nLocal4, nLocal3, -1);
        }
    }
}
