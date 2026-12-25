// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B71BD0;
struct Object_140B71BD0_1;
struct Object_140B71BD0_2;
struct Object_140B71BD0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B71BD0_2* p30;                // 0x30
};
struct Object_140B71BD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B71BD0_2* p08;                // 0x08
    Object_140B71BD0_1* p10;                // 0x10
};
struct Object_140B71BD0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x20];
    Object_140B71BD0_1** p90;               // 0x90
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B8F0(void*, int, int);   // 0x0000000140A2B8F0

// 0x0000000140B71BD0
void* sub_0000000140B71BD0(Object_140B71BD0* pArg1, int nArg2, long long nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p90)
        return nullptr;
    if (!sub_0000000140A2B8F0(&pArg1->n68, nArg4, nArg5))
        return nullptr;
    for (Object_140B71BD0_1* pLocal1 = *pArg1->p90; pLocal1; pLocal1 = pLocal1->p10)
    {
        Object_140B71BD0_2* pLocal2 = pLocal1->p08;
        if (pLocal1->n00 != 0 && nArg2 == 0)
            continue;
        if (pLocal1->n00 == 0 && nArg2 != 0)
            continue;
        while (pLocal2)
        {
            if (pLocal2->n08 + pArg1->n68 == nArg4 && pLocal2->n0C + pArg1->n6C == nArg5)
            {
                if (pLocal2->n28 == 4)
                {
                    pLocal2 = pLocal2->p30;
                    continue;
                }
                if (pLocal2->n28 != 13 && nArg3 & 0x8000000)
                {
                    pLocal2 = pLocal2->p30;
                    continue;
                }
                if (pLocal2->n18 & 0x1C000)
                {
                    int nLocal3 = (unsigned int)(pLocal2->n18 & 0x1C000) >> 14;
                    --nLocal3;
                    if (nLocal3 == (int)((unsigned long long)(nArg3 & 0xC0000) >> 18))
                        return pLocal2;
                }
                else
                    return pLocal2;
            }
            pLocal2 = pLocal2->p30;
        }
    }
    return nullptr;
}
