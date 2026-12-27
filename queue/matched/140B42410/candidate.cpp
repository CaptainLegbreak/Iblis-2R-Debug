// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PresetRegionStrc;
struct Object_140B42410_1;
struct Object_140B42410_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2PresetRegionStrc
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    char _unk0x20[0x44];
    int n64;                                // 0x64
    int* p68;                               // 0x68
    char _unk0x70[0x10];
    Object_140B42410_1* p80;                // 0x80
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B42410
void sub_0000000140B42410(D2PresetRegionStrc* pArg1, int nArg2)
{
    pArg1->n64 = nArg2;
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_140B42410_1* pLocal2 = &pArg1->p80[nLocal1];
        int nLocal3 = *(int*)sub_0000000140618580(&pLocal2->n00, &pLocal2->n08);
        int nLocal4 = *(int*)sub_0000000140618580(&pLocal2->n04, &pLocal2->n0C);
        int nLocal5 = *(int*)bcMax(&pLocal2->n00, &pLocal2->n08);
        int nLocal6 = *(int*)bcMax(&pLocal2->n04, &pLocal2->n0C);
        pLocal2->n00 = nLocal3 + pArg1->nX;
        pLocal2->n04 = nLocal4 + pArg1->nY;
        pLocal2->n08 = nLocal5 - nLocal3 + 1;
        pLocal2->n0C = nLocal6 - nLocal4 + 1;
        pArg1->p68[nLocal1] = pArg1->p68[nLocal1] / 4 - 1;
        if ((pArg1->p68[nLocal1] >= 1 && pArg1->p68[nLocal1] <= 6 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 1971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
            D2_ASSERT_FAIL("ptRegion->pnPopGroup[ii] >= 1 && ptRegion->pnPopGroup[ii] <= 6");
            sub_00000001409AC000();
            exit(-1);
        }
    }
}
