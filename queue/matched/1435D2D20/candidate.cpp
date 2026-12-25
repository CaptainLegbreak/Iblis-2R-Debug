// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435D2D20;
struct Object_1435D3670;
struct sub_0000000143537A40_Callback;
struct Object_1435D2D20
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1435D3670
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x24];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xC];
    unsigned int n4C;                       // 0x4C
    int n50;                                // 0x50
    Object_1435D2D20 t54;                   // 0x54
    unsigned char n64;                      // 0x64
};
#pragma pack(pop)

extern Object_1435D2D20 g_0000000148230908;   // 0x0000000148230908
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143537A40(sub_0000000143537A40_Callback*, void*);   // 0x0000000143537A40
int sub_000000014357D750(int);   // 0x000000014357D750
bool sub_00000001435D2F10(void*);   // 0x00000001435D2F10
bool sub_00000001435D31A0(void*, int);   // 0x00000001435D31A0
bool sub_00000001435D3260(void*, int);   // 0x00000001435D3260
bool sub_00000001435D3670(Object_1435D3670*);   // 0x00000001435D3670

// 0x00000001435D2D20
bool sub_00000001435D2D20(Object_1435D3670* pArg1, void** pArg2, int* pArg3, Object_1435D2D20* pArg4)
{
    *pArg2 = nullptr;
    *pArg3 = 0;
    *pArg4 = g_0000000148230908;
    bool bLocal1 = sub_00000001435D2F10(pArg1);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    unsigned int nLocal2 = pArg1->n64 ? 8 : pArg1->n3C == 6 ? sub_000000014357D750(pArg1->n4C) : 0;
    long long nLocal3 = (unsigned long long)pArg1->n08 + (unsigned long long)nLocal2 + (unsigned long long)pArg1->n4C;
    void* pLocal4 = (void*)0xFFFFFFFF;
    nLocal3 = *(long long*)sub_0000000140352640(&nLocal3, &pLocal4);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT_TEXT(!pArg1->p30 && pArg1->n38 == 0, "!m_outputBuffer && m_outBufferSize == 0");
    sub_00000001435D31A0(pArg1, (int)nLocal3);
    bool bLocal5 = false;
    if (pArg1->n64 && pArg1->n3C != 6)
        bLocal5 = sub_00000001435D3670(pArg1);
    else
        bLocal5 = sub_00000001435D3260(pArg1, nLocal2);
    if (Byte(bLocal5) != Byte(0))
    {
        sub_0000000143537A40((sub_0000000143537A40_Callback*)sub_0000000143537330(), pArg1->p30);
        return bLocal5;
    }
    *pArg2 = pArg1->p30;
    *pArg3 = pArg1->n50;
    *pArg4 = pArg1->t54;
    return false;
}
