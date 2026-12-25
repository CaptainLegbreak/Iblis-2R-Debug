// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14488C860;
struct Object_144A69F00;
struct Object_144A69F60;
struct Object_144A69FC0;
struct Object_14488C860
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
};

void* sub_00000001448A92E0(void*, void*);   // 0x00000001448A92E0
void* sub_00000001448A9440(void*, void*);   // 0x00000001448A9440
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void sub_0000000144A69EA0(void*, int);   // 0x0000000144A69EA0
void sub_0000000144A69F00(Object_144A69F00*, int);   // 0x0000000144A69F00
void sub_0000000144A69F60(Object_144A69F60*, int);   // 0x0000000144A69F60
void sub_0000000144A69FC0(Object_144A69FC0*, int);   // 0x0000000144A69FC0
void* sub_0000000144A76940(void*);   // 0x0000000144A76940

// 0x000000014488C860
void sub_000000014488C860(Object_14488C860* pArg1)
{
    Object_144A69F00* pLocal1 = (Object_144A69F00*)sub_0000000144A76940(sub_00000001448A9680(&pArg1->n28));
    unsigned int nLocal2 = 0;
    void* pLocal3 = &pArg1->n38;
    void* pLocal4 = (void*)(unsigned long long)nLocal2;
    int nLocal5 = *(int*)sub_00000001448A9440(pLocal3, pLocal4);
    ++nLocal2;
    sub_0000000144A69F00(pLocal1, nLocal5);
    void* pLocal6 = &pArg1->n38;
    void* pLocal7 = (void*)(unsigned long long)nLocal2;
    int nLocal8 = *(int*)sub_00000001448A9440(pLocal6, pLocal7);
    ++nLocal2;
    sub_0000000144A69EA0(pLocal1, nLocal8);
    void* pLocal9 = &pArg1->n38;
    void* pLocal10 = (void*)(unsigned long long)nLocal2;
    int nLocal11 = *(int*)sub_00000001448A9440(pLocal9, pLocal10);
    ++nLocal2;
    sub_0000000144A69F60((Object_144A69F60*)pLocal1, nLocal11);
    void* pLocal12 = &pArg1->n38;
    void* pLocal13 = (void*)(unsigned long long)nLocal2;
    int nLocal14 = *(int*)sub_00000001448A9440(pLocal12, pLocal13);
    ++nLocal2;
    sub_0000000144A69FC0((Object_144A69FC0*)pLocal1, nLocal14);
    sub_00000001448A92E0(&pArg1->n28, nullptr);
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp"
    D2_ASSERT_TEXT(nLocal2 == 4, "eventToken == m_arEventTokens.SIZE");
}
