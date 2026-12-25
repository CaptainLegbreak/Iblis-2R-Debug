// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143310390;
struct Object_143310390_1;
struct Object_143310390_2;
struct Object_143310390_3;
struct Object_14332C7F0;
struct Object_14332C7F0_1;
struct Object_143310390_3
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143310390_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_14332C7F0_1* p20;                // 0x20
};
struct Object_143310390_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x4];
};
struct Object_143310390
{
    char _unk0x00[0x14];
    unsigned int rangeCount;                // 0x14
    char _unk0x18[0x8];
    unsigned char* p20;                     // 0x20
    Object_143310390_1* p28;                // 0x28
};
struct Object_14332C7F0_1
{
    char _unk0x00[0x10];
};

void* sub_0000000143306B30(void*, int);   // 0x0000000143306B30
void* sub_000000014330A610(void*, int);   // 0x000000014330A610
void sub_000000014332C7F0(Object_14332C7F0_1*, Object_14332C7F0*);   // 0x000000014332C7F0

// 0x0000000143310390
void sub_0000000143310390(Object_143310390_3* pArg1, Object_143310390* rootSignature, int nArg3, unsigned int rangeIndex, int nArg5, unsigned int nArg6, Object_14332C7F0** pArg7)
{
    rangeIndex += rootSignature->p20[(unsigned long long)(unsigned int)nArg3];
#line 889 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(rangeIndex < rootSignature->rangeCount);
    Object_143310390_1* pLocal1 = &rootSignature->p28[(unsigned long long)rangeIndex];
#line 891 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT_TEXT(nArg5 + nArg6 <= pLocal1->n0C, "descIndex + count <= range.count");
    Object_143310390_2* pLocal2 = (Object_143310390_2*)sub_000000014330A610(pArg1, pLocal1->n00);
    pLocal2->n10 = pLocal1->n04;
    pLocal2->n14 = pLocal1->n08 + nArg5;
    pLocal2->n18 = nArg6;
    pLocal2->p20 = (Object_14332C7F0_1*)sub_0000000143306B30(&pArg1->n88, nArg6);
    Object_14332C7F0_1* pLocal3 = pLocal2->p20;
    for (unsigned int nLocal4 = 0; nLocal4 < nArg6; ++nLocal4)
    {
        sub_000000014332C7F0(&pLocal3[(unsigned long long)nLocal4], pArg7[(unsigned long long)nLocal4]);
    }
}
