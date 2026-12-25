// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B75720;
struct Object_140B75720_1;
struct Object_140B75720_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140B75720
{
    int n00;                                // 0x00
    char _unk0x04[0x2EC];
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AFD00(unsigned char, int);   // 0x00000001409AFD00
void* sub_00000001409AFDA0(unsigned char);   // 0x00000001409AFDA0
void sub_0000000140B75A80(unsigned char, void*);   // 0x0000000140B75A80
void sub_0000000140B76C30(unsigned char, void*, void*);   // 0x0000000140B76C30
void* sub_0000000140B792E0(void*, int);   // 0x0000000140B792E0
bool sub_0000000140B79690(void*, void*);   // 0x0000000140B79690

// 0x0000000140B75720
void sub_0000000140B75720(unsigned char nArg1, Object_140B75720_1* pArg2)
{
    Object_140B75720* pLocal1 = (Object_140B75720*)sub_00000001409AFD00(nArg1, pArg2->n28);
    if ((pLocal1->n00 == pArg2->n28 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptTileSub->nType == ptSubLevelData->nSubType");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal2;
    sub_0000000140B792E0(&nLocal2, pArg2->n28);
    for (; (void*)pLocal1 != (void*)sub_00000001409AFDA0(nArg1) && sub_0000000140B79690(&nLocal2, pLocal1); ++pLocal1)
    {
        sub_0000000140B75A80(nArg1, pLocal1);
        sub_0000000140B76C30(nArg1, pArg2, pLocal1);
    }
}
