// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436287D0;
struct Object_1436287D0_1;
struct Object_1436287D0_2;
struct Object_1436287D0_3;
struct Object_1436287D0_4;
struct Object_1436287D0_5;
struct Object_1436287D0_6;
struct Object_1436287D0_6
{
    void* _unk0x00[3];
};
struct Object_1436287D0_5
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_1436287D0_4
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_1436287D0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1436287D0_2
{
    char _unk0x00[0x28];
    Object_1436287D0_3* p28;                // 0x28
    int n30;                                // 0x30
    unsigned int n34;                       // 0x34
};
struct Object_1436287D0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
};
struct Object_1436287D0
{
    Object_1436287D0_2* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000143632EC0(void*);   // 0x0000000143632EC0
void* sub_0000000143633D50(void*, void*);   // 0x0000000143633D50
void* sub_0000000143633DA0(void*, unsigned int);   // 0x0000000143633DA0
void* sub_0000000143633E10(void*, unsigned int);   // 0x0000000143633E10
void* sub_0000000143634EF0(void*);   // 0x0000000143634EF0
bool sub_0000000143635300(void*);   // 0x0000000143635300
void sub_00000001436353C0(void*);   // 0x00000001436353C0
int sub_00000001436359F0(void*);   // 0x00000001436359F0
void* sub_0000000143654BD0(void*, void*, unsigned int);   // 0x0000000143654BD0

// 0x00000001436287D0
void* sub_00000001436287D0(Object_1436287D0_1* pArg1, Object_1436287D0* pArg2)
{
    Object_1436287D0 tLocal1;
    sub_0000000143632EC0(&tLocal1);
    if (sub_0000000143635300(&pArg1->n80))
    {
        *pArg2 = tLocal1;
        return pArg2;
    }
    int nLocal2 = *(int*)sub_0000000143634EF0(&pArg1->n80);
    void* pLocal3 = &pArg1->n68;
    Object_1436287D0_2* pLocal4 = (Object_1436287D0_2*)sub_0000000143633DA0(pLocal3, nLocal2);
    void* pLocal5 = &pLocal4->p28->n08;
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(((Object_1436287D0_4*)sub_0000000143633E10(pLocal5, pLocal4->n30))->n04 > 0, "currArchive.workEstimate->workPhases[currArchive.currPhaseIndex].spanListCount > 0");
    void* pLocal6 = &pLocal4->p28->n08;
#line 554 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(pLocal4->n34 < ((Object_1436287D0_5*)sub_0000000143633E10(pLocal6, pLocal4->n30))->n04, "currArchive.currPhaseMoveStarted < currArchive.workEstimate->workPhases[currArchive.currPhaseIndex].spanListCount");
    Object_1436287D0_3* pLocal7 = pLocal4->p28;
    Object_1436287D0_6 tLocal8;
    sub_0000000143654BD0(pLocal7, &tLocal8, pLocal4->n30);
    tLocal1.p00 = pLocal4;
    tLocal1.p08 = sub_0000000143633D50(&tLocal8, (void*)(unsigned long long)pLocal4->n34);
    ++pLocal4->n34;
    if (pLocal4->n34 == sub_00000001436359F0(&tLocal8))
        sub_00000001436353C0(&pArg1->n80);
    *pArg2 = tLocal1;
    return pArg2;
}
