// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143629A70;
struct Object_143629A70_1;
struct Object_143629A70_2;
struct Object_143629A70_3;
struct Object_143629A70_4;
struct Object_143629A70_4
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_143629A70_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    int n38;                                // 0x38
    char _unk0x3C[0xC];
    int n48;                                // 0x48
};
struct Object_143629A70_2
{
    char _unk0x00[0x8];
    Object_143629A70_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_143629A70_1
{
    char _unk0x00[0x28];
    Object_143629A70_3* p28;                // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
};
struct Object_143629A70
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x87];
    long long n108;                         // 0x108
    char _unk0x110[0x8];
    long long n118;                         // 0x118
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143633E10(void*, unsigned int);   // 0x0000000143633E10
int sub_0000000143635270(void*, void*);   // 0x0000000143635270
void* sub_0000000143635500(void*, void*);   // 0x0000000143635500
int sub_0000000143635A80(void*);   // 0x0000000143635A80
int sub_00000001436538D0(void*, unsigned int);   // 0x00000001436538D0
int sub_0000000143653950(void*);   // 0x0000000143653950

// 0x0000000143629A70
void* sub_0000000143629A70(Object_143629A70* pArg1, Object_143629A70_2* pArg2, unsigned char* pArg3)
{
    *pArg3 = 0;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n30);
    Object_143629A70_1* pLocal2 = pArg2->p08;
    void* pLocal3 = pArg2->p10;
    unsigned int nLocal4 = sub_00000001436538D0(pLocal3, pLocal2->p28->n48);
    pLocal2->n40 = pLocal2->n40 + nLocal4;
    pArg1->n118 = (unsigned long long)nLocal4 + pArg1->n118;
    long long nLocal5 = (unsigned long long)(unsigned int)sub_0000000143653950(pArg2->p10);
    long long nLocal6 = pArg1->n108;
    pArg1->n108 = nLocal6 + nLocal5;
    ++pLocal2->n38;
    void* pLocal7 = &pLocal2->p28->n08;
    Object_143629A70_4* pLocal8 = (Object_143629A70_4*)sub_0000000143633E10(pLocal7, pLocal2->n30);
    if (pLocal2->n38 < pLocal8->n04)
    {
        long long nLocal9 = pArg1->n118;
        sub_0000000140A26BD0(&pLocal1);
        return (void*)nLocal9;
    }
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(pLocal2->n38 == pLocal2->n34, "archive.currPhaseMoveFinished == archive.currPhaseMoveStarted");
    ++pLocal2->n30;
    pLocal2->n34 = 0;
    pLocal2->n38 = 0;
    if (pLocal2->n30 == sub_0000000143635A80(&pLocal2->p28->n08))
    {
        *pArg3 = 1;
        pArg1->n118 = (unsigned long long)(unsigned int)(pLocal2->p28->n38 - pLocal2->n40) + pArg1->n118;
        long long nLocal10 = pArg1->n118;
        sub_0000000140A26BD0(&pLocal1);
        return (void*)nLocal10;
    }
    void* pLocal11 = &pArg1->n80;
    void* pLocal12 = &pArg1->n68;
    int nLocal13 = sub_0000000143635270(pLocal12, pLocal2);
    sub_0000000143635500(pLocal11, &nLocal13);
    long long nLocal14 = pArg1->n118;
    sub_0000000140A26BD0(&pLocal1);
    return (void*)nLocal14;
}
