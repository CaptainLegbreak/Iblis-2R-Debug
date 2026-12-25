// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A29E70;
struct Object_140A29E70_1;
struct Object_140A29E70_2;
struct Object_140A29E70_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_140A29E70_1
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_140A29E70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
void* sub_000000014039A110(void*);   // 0x000000014039A110
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140A29E70
int sub_0000000140A29E70(Object_140A29E70* pArg1, void** pArg2)
{
    Object_140A29E70* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptDrlgRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("phVisibleRooms");
        sub_00000001409AC000();
        exit(-1);
    }
    long long nLocal2 = 0;
    long long nLocal3 = 0;
    for (; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014039A110(&pLocal1->n10); ++nLocal3)
    {
        void* pLocal4;
        if ((*(Object_140A29E70_1**)(pLocal4 = &pLocal1->n10, sub_0000000140388120(pLocal4, (void*)nLocal3)))->p60)
        {
            void* pLocal5 = &pLocal1->n10;
            pArg2[nLocal2] = (*(Object_140A29E70_2**)sub_0000000140388120(pLocal5, (void*)nLocal3))->p60;
            ++nLocal2;
        }
    }
    nLocal3 = nLocal2;
    for (; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014039A110(&pLocal1->n10); ++nLocal3)
    {
        pArg2[nLocal3] = nullptr;
    }
    return sub_00000001403D26B0((void*)nLocal2);
}
