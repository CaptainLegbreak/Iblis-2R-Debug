// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3A520;
struct Object_142A3A520_1;
struct Object_142A3A520_2;
struct Object_142A3A520_3;
struct Object_142A3CFA0;
struct Object_142A3D430;
struct Object_142A3A520_3
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned char n12;                      // 0x12
};
struct Object_142A3A520_2
{
    void* _unk0x00[2];
};
struct Object_142A3A520_1
{
    void* _unk0x00[2];
};
struct Object_142A3A520
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
};
struct Object_142A3D430
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
};

bool sub_0000000142A3C1A0(void*, void*);   // 0x0000000142A3C1A0
void* sub_0000000142A3C240(void**);   // 0x0000000142A3C240
void* sub_0000000142A3C2A0(void*);   // 0x0000000142A3C2A0
void sub_0000000142A3CFA0(Object_142A3CFA0*);   // 0x0000000142A3CFA0
bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void* sub_0000000142A3D610(void*, void*);   // 0x0000000142A3D610
void* sub_0000000142A3D690(void*, void*);   // 0x0000000142A3D690
void* sub_0000000142A3E770(void*, void*, int);   // 0x0000000142A3E770

// 0x0000000142A3A520
void sub_0000000142A3A520(Object_142A3A520* pArg1, Object_142A3D430* pArg2)
{
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430(pArg2), "!rDataStore.IsFinal()");
    sub_0000000142A3CFA0((Object_142A3CFA0*)pArg2);
    Object_142A3A520* pLocal1 = pArg1;
    Object_142A3A520_1 tLocal2;
    sub_0000000142A3D610(pLocal1, &tLocal2);
    Object_142A3A520_2 tLocal3;
    Object_142A3A520* pLocal4;
    for (; sub_0000000142A3C1A0(&tLocal2, sub_0000000142A3D690(pLocal4 = pArg1, &tLocal3)); sub_0000000142A3C2A0(&tLocal2))
    {
        Object_142A3A520_3* pLocal5 = (Object_142A3A520_3*)sub_0000000142A3C240((void**)(&tLocal2));
        sub_0000000142A3E770(pArg2, &pLocal5->n12, pLocal5->n10);
    }
    pArg2->n21 = pArg1->n38;
    pArg2->n20 = pArg1->n39;
}
