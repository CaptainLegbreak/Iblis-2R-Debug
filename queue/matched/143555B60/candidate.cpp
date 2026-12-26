#include "D2Assert.h"
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.


enum class E8 : unsigned char {};
struct Object_1435593E0;
struct Object_14355F330;
struct Object_14357DF10;
struct Object_14357DF10_1;
struct Object_14357DF10_3;
struct Object_143555B60;
struct Object_143555B60_1;
struct Object_143555B60_3;
struct Object_143555B60_4;
struct Object_143555B60_5;
struct Object_143555B60_6;
struct Object_143555B60_8;
struct Object_143555B60
{
    char _unk0x00[0x10];
    Object_143555B60_1* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x6B];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned int nE0;                   // 0xE0
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x7];
    unsigned int nEC;                       // 0xEC
    unsigned int nF0;                       // 0xF0
    char _unk0xF4[0x4];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xE7];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143555B60_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x1A7];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x5A7];
    Object_143555B60_8* p9F8;           // 0x9F8
};
struct Span_143555B60
{
    unsigned int offset;                // 0x00
    unsigned int size;                  // 0x04
};
struct Object_143555B60_3
{
    char _unk0x00[0x20];
    Object_143555B60_4* p20;            // 0x20
};
struct Object_143555B60_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143555B60_5
{
    void* _unk0x00[3];
};
struct Object_143555B60_6
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_143555B60_8
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, unsigned long long, unsigned int);
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
bool sub_00000001435593E0(Object_1435593E0*, void*);   // 0x00000001435593E0
bool sub_000000014355F230(void*);   // 0x000000014355F230
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void* sub_000000014355F3B0(void*, void*);   // 0x000000014355F3B0
int size(void*);   // 0x000000014355F500
void sub_000000014355F520(void*, void*, void*, float);   // 0x000000014355F520
unsigned char sub_000000014357DF10(Object_14357DF10_1*, Object_14357DF10*, unsigned int*, int*, Object_14357DF10_3*);   // 0x000000014357DF10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143555B60
bool sub_0000000143555B60(Object_143555B60* pArg1)
{
#line 1135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)8, "m_stage == tactAsyncFileReadStage::StartBlockRepair");
#line 1136 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143539330(&pArg1->nD8), "m_eHeader");
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->p10->p9F8->vf2(), "m_tact->container->SupportsWrites()");
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)), "m_tact->downloadQueue.IsEnabled()");
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F2F0(&pArg1->n1E0), "m_missingSpans.IsEmpty()");
    unsigned int nFirst = 0;
    unsigned int nBlocks = 0;
    Span_143555B60 rawSpan = { 0, 0 };
    E8 nLocal2 = (E8)sub_000000014357DF10((Object_14357DF10_1*)((Object_143555B60_3*)sub_0000000143539370(&pArg1->nD8))->p20, (Object_14357DF10*)(&pArg1->nE4), (unsigned int*)(&nFirst), (int*)(&nBlocks), (Object_14357DF10_3*)(&rawSpan.offset));
#line 1145 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    if (!BC_VERIFY_VALUE(nLocal2 == E8(), "result == tactResult::Success"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 0x47B, "Internal Error: repair e-span is expected to be aligned.");
        }
        return true;
    }
#line 1150 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(rawSpan.offset == pArg1->nEC && rawSpan.size == pArg1->nF0, "rawSpan.offset == m_alignedCSpan.offset && rawSpan.size == m_alignedCSpan.size");
#line 1151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!sub_000000014355F230(&pArg1->nF8), "!m_decodeErrorContext.badBlocks.IsEmpty()");
    unsigned int nLocal3 = pArg1->nE0;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nBlocks; ++nLocal4)
    {
        Object_143555B60_6* pBlock = (Object_143555B60_6*)((Object_143555B60_5*)((Object_143555B60_3*)sub_0000000143539370(&pArg1->nD8))->p20->p10 + nLocal4);
        if (sub_00000001435593E0((Object_1435593E0*)(&pArg1->nF8), &nLocal4))
        {
            sub_000000014355F3B0(&pArg1->n1E0, &(Span_143555B60&)Span_143555B60{ nLocal3, pBlock->n04 });
            pArg1->p10->p9F8->vf16(&pArg1->n6C, nLocal3, pBlock->n04);
        }
        nLocal3 += pBlock->n04;
    }
    sub_000000014355F520(&pArg1->p10->n2A8, (void*)"read_file.repair.corrupt_blocks", (void*)(unsigned long long)(unsigned int)size(&pArg1->n1E0), 1.0f);
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!sub_000000014355F2F0(&pArg1->n1E0), "!m_missingSpans.IsEmpty()");
    pArg1->n50 = (E8)9;
    return false;
}
