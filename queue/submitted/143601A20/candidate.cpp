// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A5930;
struct Object_143601660_1;
struct Object_143601A20;
struct Object_143601A20_1;
struct Object_143601A20_2;
struct Object_143636F10;
struct Object_143636F10_1;
struct Object_143601A20_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143601A20_1
{
    char _unk0x00[0x50];
};
struct Object_143601A20
{
    Object_143601660_1* p00;                // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x77];
    unsigned int nA8;                       // 0xA8
    char _unk0xAC[0x4];
    Object_143601A20_1* pB0;                // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x287];
    unsigned char n378;                     // 0x378
};
struct Object_143636F10_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0x24];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001403449F0(void*, int);   // 0x00000001403449F0
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void* sub_00000001409A5930(Object_1409A5930*, void*);   // 0x00000001409A5930
void* sub_0000000141573E70(unsigned char*, unsigned char);   // 0x0000000141573E70
void* sub_00000001435FB0F0(void*, void*, int);   // 0x00000001435FB0F0
void* sub_0000000143601660(Object_143601660_1*, long long);   // 0x0000000143601660
void* sub_0000000143602620(unsigned char);   // 0x0000000143602620
void sub_0000000143602680(void*, void*, unsigned char);   // 0x0000000143602680
void* sub_0000000143603640(void*, void*, unsigned int, unsigned int, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143603640
void sub_0000000143603B40(char*, long long);   // 0x0000000143603B40
void* sub_0000000143636F10(Object_143636F10*, void*, Object_143636F10_1*);   // 0x0000000143636F10
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000143601A20
void* sub_0000000143601A20(Object_143601A20* pArg1, Object_143601660_1* pArg2, int nArg3, Object_143636F10_1* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    void* pLocal1 = &pArg1->n0C;
    sub_0000000141573E70((unsigned char*)pLocal1, 1);
    pArg1->n0D = pArg4->n04;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n28 = pArg4->n50;
    Object_143636F10* pLocal2 = (Object_143636F10*)(&pArg1->n30);
    sub_0000000143636F10(pLocal2, pArg2, pArg4);
    pArg1->nA8 = 0;
    pArg1->pB0 = nullptr;
    void* pLocal3 = &pArg1->nC0;
    sub_00000001435FB0F0(pLocal3, pArg2, 16);
    void* pLocal4 = &pArg1->nF0;
    sub_0000000143603640(pLocal4, pArg2, pArg4->n38, pArg4->n3C, pArg4->n50, pArg4->p40, pArg4->p48, pArg4->n51, nullptr, nullptr);
    void* pLocal5 = &pArg1->n378;
    sub_00000001403449F0(pLocal5, 0);
    sub_000000014378F650(&pArg1->nB8);
    void* pLocal6 = &pArg1->nF0;
    sub_0000000143603B40((char*)pLocal6, (long long)pArg1);
    pArg1->p10 = (void*)(long long)(56 - pArg1->n0D);
    pArg1->p18 = sub_0000000143602620(pArg1->n0D);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(pArg4->n10 > 0, "config.keyLayoutCount > 0");
    pArg1->nA8 = pArg4->n10;
    pArg1->pB0 = (Object_143601A20_1*)sub_0000000143601660(pArg2, pArg1->nA8);
    unsigned int nLocal7 = 1;
    for (unsigned int nLocal8 = 0; nLocal8 < pArg1->nA8; ++nLocal8)
    {
        Object_143601A20_2* pLocal9 = (Object_143601A20_2*)(&pArg4->p08[(unsigned long long)nLocal8]);
        Object_143601A20_1* pLocal10 = &pArg1->pB0[(unsigned long long)nLocal8];
        sub_0000000143602680(pLocal10, &pArg4->p08[(unsigned long long)nLocal8], pArg1->n0D);
        nLocal7 = *(unsigned int*)sub_0000000140547730(&pLocal9->n04, &nLocal7);
    }
    if (nLocal7 > 1)
    {
        pArg1->p20 = sub_00000001409A5930((Object_1409A5930*)pArg2, (void*)(unsigned long long)nLocal7);
        sub_00000001403361E0(pArg1->p20, (void*)(unsigned long long)nLocal7);
    }
    return pArg1;
}
