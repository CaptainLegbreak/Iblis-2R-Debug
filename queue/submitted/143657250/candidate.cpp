// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143636E80_1;
struct Object_143657250;
struct Object_143657250_1;
struct Object_143657250_2;
struct Object_143657250_2
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_143657250_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x4];
};
struct Object_143657250
{
    void* _unk0x00[2];
};

int sub_0000000143653700(void*);   // 0x0000000143653700
void sub_0000000143653A00(Object_143636E80_1*, int);   // 0x0000000143653A00
bool sub_00000001436548D0(void*);   // 0x00000001436548D0
void* sub_00000001436559A0(void*, void*, void*);   // 0x00000001436559A0
void* sub_0000000143655BD0(void*, unsigned int, void*, int);   // 0x0000000143655BD0
int sub_0000000143657120(void*, void*, void*, int);   // 0x0000000143657120

// 0x0000000143657250
void* sub_0000000143657250(void* pArg1, Object_143636E80_1* pArg2, Object_143657250* pArg3, Object_143657250_1* pArg4, Object_143657250_2* pArg5)
{
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_algorithm_fillholes.cpp"
    D2_ASSERT_TEXT(!sub_00000001436548D0(pArg3), "!unpacked.IsEmpty()");
    Object_143657250_1* pLocal1 = pArg4;
    Object_143657250_1* pLocal2 = pLocal1 + 1;
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_algorithm_fillholes.cpp"
    D2_ASSERT_TEXT(pArg5->n04 >= pLocal1->n04, "freeSpace.size >= begin->size");
    int nLocal3 = pArg5->n04 - pLocal1->n04;
    int nLocal4 = 0;
    do
    {
        Object_143657250 tLocal5;
        tLocal5 = *pArg3;
        nLocal4 = sub_0000000143657120(&tLocal5, pLocal1, pLocal2, nLocal3);
        switch (nLocal4)
        {
        case 1:
            --pLocal1;
            nLocal3 = nLocal3 - pLocal1->n04;
            break;
        case 2:
            nLocal3 = nLocal3 - pLocal2->n04;
            ++pLocal2;
        }
    } while (nLocal4 != 0);
    unsigned int nLocal6 = (unsigned int)(pLocal2 - pLocal1);
    Object_143636E80_1* pLocal7 = pArg2;
    sub_0000000143655BD0(pLocal7, 0, pLocal1, nLocal6);
    sub_0000000143653A00(pArg2, sub_0000000143653700(pArg5));
    sub_00000001436559A0(pArg1, pLocal1, (void*)(unsigned long long)nLocal6);
    return pArg1;
}
