// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F54C0;
struct Object_1435F59A0;
struct Object_1435F59A0_1;
struct Object_1435F59A0_2;
struct Object_1435F59A0_3;
struct Object_1435F59A0_4;
struct Object_1435F59A0_5;
struct Object_1435F59A0_5
{
    char _unk0x00[0x1E];
};
struct Object_1435F59A0_4
{
    Object_1435F59A0_5* p00;                // 0x00
    char _unk0x08[0x8];
};
struct Object_1435F59A0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F59A0_2
{
    void* _unk0x00[2];
};
struct Object_1435F59A0_1
{
    Object_1435F59A0* p00;                  // 0x00
    int n08;                                // 0x08
};
struct Object_1435F59A0
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_1435F54C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143617000(void*, void*, unsigned char, unsigned char, void*, int, void*, void*);   // 0x0000000143617000

// 0x00000001435F59A0
int sub_00000001435F59A0(Object_1435F54C0* pArg1, unsigned char nArg2, void* pArg3, Object_1435F59A0_4* pArg4, int nArg5, int* pArg6, Object_1435F59A0_1* pArg7)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    void* pLocal1 = &pArg7->p00->n1E;
    Object_1435F59A0_2 tLocal2;
    sub_00000001435F54C0(&tLocal2, pArg1);
    if (sub_00000001435FCC30(&tLocal2))
        sub_00000001435FD2B0(&tLocal2);
    *pArg6 = 0;
    void* pLocal3 = &pArg1->n58;
    Object_1435F59A0_3 tLocal4;
    tLocal4.p00 = pLocal1;
    tLocal4.n08 = pArg7->n08;
    int nLocal5 = sub_0000000143617000(pLocal3, pArg3, 0, nArg2, pArg4, nArg5, pArg6, &tLocal4);
    if (nLocal5 != 0)
    {
        int nLocal6 = nLocal5;
        sub_00000001435FB9E0(&tLocal2);
        return nLocal6;
    }
    unsigned int nLocal7 = *(unsigned int*)sub_0000000140344000(pArg6, &nArg5);
    for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
        D2_ASSERT_TEXT(pArg4[(unsigned long long)nLocal8].p00 >= (Object_1435F59A0_5*)30, "spans[spanIndex].offset >= casReconstructionHdrSize");
        --pArg4[(unsigned long long)nLocal8].p00;
    }
    int nLocal9 = 0;
    sub_00000001435FB9E0(&tLocal2);
    return nLocal9;
}
