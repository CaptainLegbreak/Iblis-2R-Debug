// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F3FD0;
struct Object_1435F3FD0_1;
struct Object_1435F3FD0_2;
struct Object_1435F3FD0_3;
struct Object_1435F3FD0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1435F3FD0_2
{
    char _unk0x00[0x10];
};
struct Object_1435F3FD0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1435F3FD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned int n50;                       // 0x50
};

void* sub_00000001435C47B0(void*, unsigned int);   // 0x00000001435C47B0
void* sub_00000001435FBA40(void*, unsigned int);   // 0x00000001435FBA40
void* sub_00000001435FBAB0(void*, unsigned int);   // 0x00000001435FBAB0
int sub_00000001435FD250(void*);   // 0x00000001435FD250

// 0x00000001435F3FD0
bool sub_00000001435F3FD0(Object_1435F3FD0* pArg1, Object_1435F3FD0_2* pArg2, int* pArg3)
{
    if (!pArg1)
        return false;
    for (;;)
    {
        if (pArg1->n50 >= sub_00000001435FD250(&pArg1->n38))
            return false;
        void* pLocal1 = &pArg1->n38;
        int nLocal2 = *(int*)sub_00000001435C47B0(pLocal1, pArg1->n50);
        void* pLocal3 = &pArg1->n20;
        if (*(void**)sub_00000001435FBA40(pLocal3, nLocal2) != (void*)-1)
            break;
        void* pLocal4 = &pArg1->n20;
#line 1651 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
        D2_ASSERT_TEXT(((Object_1435F3FD0_1*)sub_00000001435FBA40(pLocal4, nLocal2))->n08 == -1, "scanner->m_spans[fileIndex].size == uint32(-1)");
        ++pArg1->n50;
        continue;
    }
    void* pLocal5 = &pArg1->n38;
    int nLocal6 = *(int*)sub_00000001435C47B0(pLocal5, pArg1->n50);
    void* pLocal7 = &pArg1->n08;
    *pArg2 = *(Object_1435F3FD0_2*)sub_00000001435FBAB0(pLocal7, nLocal6);
    void* pLocal8 = &pArg1->n20;
    *pArg3 = ((Object_1435F3FD0_3*)sub_00000001435FBA40(pLocal8, nLocal6))->n08;
    ++pArg1->n50;
    return true;
}
