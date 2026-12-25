// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143617570;
struct Object_143617570_1;
struct Object_143619650;
struct Object_143621B60;
struct Object_143621B60_2;
struct Object_143621B60_3;
struct Object_143617570_1
{
    char _unk0x00[0x78];
};
struct Object_143617570
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                                // 0x14
    void* _unk0x18[1];
};
struct Object_143619650
{
    char _unk0x00[0x1C8];
    Object_143617570_1 at1C8[1];            // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
void* sub_000000014361F8D0(void*, void*, void*, int);   // 0x000000014361F8D0
unsigned char sub_0000000143621B60(Object_143621B60*, Object_143621B60_2*, Object_143621B60_3*, int);   // 0x0000000143621B60
int sub_000000014363D3B0(void*, void*, void*);   // 0x000000014363D3B0

// 0x0000000143617570
int sub_0000000143617570(Object_143619650* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    Object_143617570 tLocal1;
    sub_000000014361F8D0(&tLocal1, pArg2, pArg3, nArg4);
    for (unsigned int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        void* pLocal3;
        sub_0000000140A26B90(&pLocal3, &pArg1->ap948[(unsigned long long)nLocal2]);
        int nLocal4 = sub_0000000143619650(pArg1, nLocal2);
        if (nLocal4 != 0)
        {
            int nLocal5 = nLocal4;
            sub_0000000140A26BD0(&pLocal3);
            return nLocal5;
        }
        Object_143617570_1* pLocal6 = &pArg1->at1C8[(unsigned long long)nLocal2];
        nLocal4 = sub_000000014363D3B0(pLocal6, (void*)sub_0000000143621B60, &tLocal1);
#line 1567 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(nLocal4 == 0, "result == casResult::Success");
        sub_0000000140A26BD0(&pLocal3);
    }
    *pArg5 = tLocal1.n14;
    return 0;
}
