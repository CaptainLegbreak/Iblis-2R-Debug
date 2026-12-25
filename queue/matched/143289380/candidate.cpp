// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143289380;
struct Object_143289380_1;
struct Object_143289380_2;
struct Object_143289380_3;
struct Object_143289380_4;
struct Object_143289380_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143289380_3
{
    char _unk0x00[0x38];
};
struct Object_143289380_2
{
    char _unk0x00[0x38];
};
struct Object_143289380_1
{
    char _unk0x00[0x38];
};
struct Object_143289380
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_143289380_4* p10;                // 0x10
    char _unk0x18[0x20];
    Object_143289380_1* p38;                // 0x38
    Object_143289380_2* p40;                // 0x40
    Object_143289380_3* p48;                // 0x48
    unsigned int n50;                       // 0x50
    unsigned int n54;                       // 0x54
    unsigned int n58;                       // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x1F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x1F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x1F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x1F];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x1F];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000148195018[];   // 0x0000000148195018
void sub_0000000143280280(void*);   // 0x0000000143280280
void sub_00000001432AF790(void*);   // 0x00000001432AF790
void sub_00000001432AF7B0(void*);   // 0x00000001432AF7B0
void sub_00000001432AF7D0(void*);   // 0x00000001432AF7D0
void sub_00000001432AF7F0(void*);   // 0x00000001432AF7F0
void sub_00000001432AF810(void*);   // 0x00000001432AF810
void sub_00000001432AF830(void*);   // 0x00000001432AF830
void sub_00000001432AF850(void*);   // 0x00000001432AF850
void sub_00000001432AF870(void*);   // 0x00000001432AF870
void sub_00000001432AF890(void*);   // 0x00000001432AF890
void sub_00000001432AF8B0(void*);   // 0x00000001432AF8B0
void sub_00000001432AF8D0(void*);   // 0x00000001432AF8D0
void* sub_00000001432B3450(void*, int);   // 0x00000001432B3450
void* sub_00000001432B34F0(void*, int);   // 0x00000001432B34F0
void* sub_00000001432B3590(void*, int);   // 0x00000001432B3590
bool sub_00000001432B9070(void*);   // 0x00000001432B9070
bool sub_00000001432B90B0(void*);   // 0x00000001432B90B0
bool sub_00000001432B90F0(void*);   // 0x00000001432B90F0
bool sub_00000001432B9130(void*);   // 0x00000001432B9130
bool sub_00000001432B9170(void*);   // 0x00000001432B9170
bool sub_00000001432B91B0(void*);   // 0x00000001432B91B0
bool sub_00000001432B91F0(void*);   // 0x00000001432B91F0
bool sub_00000001432B9230(void*);   // 0x00000001432B9230
bool sub_00000001432B9270(void*);   // 0x00000001432B9270
bool sub_00000001432B92B0(void*);   // 0x00000001432B92B0
bool sub_00000001432B92F0(void*);   // 0x00000001432B92F0
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143289380
void sub_0000000143289380(Object_143289380* pArg1)
{
    pArg1->p00 = g_0000000148195018;
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n50; ++nLocal1)
    {
        sub_00000001432B3450(&pArg1->p38[(unsigned long long)nLocal1], 0);
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n54; ++nLocal2)
    {
        sub_00000001432B34F0(&pArg1->p40[(unsigned long long)nLocal2], 0);
    }
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n58; ++nLocal3)
    {
        sub_00000001432B3590(&pArg1->p48[(unsigned long long)nLocal3], 0);
    }
    pArg1->p10->Slot4(pArg1->p38);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B9070(&pArg1->n88), "m_descriptorTableInfos.empty()");
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B92F0(&pArg1->n68), "m_mappedBuffers.empty()");
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B90B0(&pArg1->nA8), "m_queryPoolDescs.empty()");
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B91B0(&pArg1->nC8), "m_rootSignatureDebugInfo.empty()");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B91F0(&pArg1->n148), "m_shaderInfos.empty()");
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B9230(&pArg1->n168), "m_acquiredSwapChains.empty()");
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B9270(&pArg1->n188), "m_swapChainFormats.empty()");
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B9170(&pArg1->n1A8), "m_renderTargetViewInfos.empty()");
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B90F0(&pArg1->nE8), "m_rwBufferViewInfos.empty()");
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B9130(&pArg1->n128), "m_rwTextureViewInfos.empty()");
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.cpp"
    D2_ASSERT_TEXT(sub_00000001432B92B0(&pArg1->n108), "m_textureViewInfos.empty()");
    sub_000000014378F680(&pArg1->n60);
    sub_00000001432AF810(&pArg1->n1A8);
    sub_00000001432AF890(&pArg1->n188);
    sub_00000001432AF870(&pArg1->n168);
    sub_00000001432AF850(&pArg1->n148);
    sub_00000001432AF7F0(&pArg1->n128);
    sub_00000001432AF8B0(&pArg1->n108);
    sub_00000001432AF7D0(&pArg1->nE8);
    sub_00000001432AF830(&pArg1->nC8);
    sub_00000001432AF7B0(&pArg1->nA8);
    sub_00000001432AF790(&pArg1->n88);
    sub_00000001432AF8D0(&pArg1->n68);
    sub_0000000143280280(pArg1);
}
