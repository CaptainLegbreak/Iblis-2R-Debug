// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143559850;
struct Object_14357DF10;
struct Object_14357DF10_1;
struct Object_14357DF10_3;
struct Object_14357E060;
struct Object_14357E060_1;
struct Object_143554A30;
struct Object_143554A30_1;
struct Object_143554A30_2;
struct Object_143554A30_3;
struct Object_143554A30_4;
struct Object_143554A30_5;
struct Object_143554A30_6;
struct Object_143554A30_7;
struct Object_143554A30_8;
struct Object_143554A30_9;
struct Object_143554A30_10;
struct Object_143554A30_11;
struct Object_143554A30_12;
struct Object_143554A30_13;
struct Object_143554A30_14;
struct Object_143554A30
{
    char _unk0x00[0x50];
    E8 n50;                             // 0x50
    char _unk0x51[0x77];
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned int nE0;                   // 0xE0
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x7];
    unsigned int nEC;                   // 0xEC
    int nF0;                            // 0xF0
    char _unk0xF4[0x3C];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143554A30_1
{
    unsigned char n00;                  // 0x00
};
struct alignas(8) Object_143554A30_2
{
    Object_143554A30_10* p00;           // 0x00
    Object_143554A30_11* p08;           // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
    int n1C;                            // 0x1C
    Object_143554A30_13* p20;           // 0x20
    int n28;                            // 0x28
    unsigned int n2C;                   // 0x2C
    unsigned int n30;                   // 0x30
    int _unk0x34;
    Object_143554A30_9* p38;            // 0x38
    Object_143554A30_12* p40;           // 0x40
    void* p48;                          // 0x48
    Object_143554A30_14* p50;           // 0x50
    void* p58;                          // 0x58
    unsigned int n60;                   // 0x60
    int n64;                            // 0x64
    Object_143554A30_8* p68;            // 0x68
    unsigned int n70;                   // 0x70
    int n74;                            // 0x74
    unsigned int n78;                   // 0x78
    int n7C;                            // 0x7C
    unsigned int n80;                   // 0x80
    int n84;                            // 0x84
};
struct Object_143554A30_3
{
    char _unk0x00[0x20];
    Object_143554A30_4* p20;            // 0x20
};
struct Object_143554A30_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143554A30_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x10];
};
struct Object_143554A30_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143554A30_7
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
};
struct Object_143554A30_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143554A30_9
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};
struct Object_143554A30_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143554A30_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143554A30_12
{
    void* p00;                          // 0x00
};
struct Object_143554A30_13
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143554A30_14
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void sub_0000000143559790(void*, void*);   // 0x0000000143559790
void* sub_0000000143559850(Object_143559850*, void*);   // 0x0000000143559850
void* sub_0000000143559AF0(void*);   // 0x0000000143559AF0
void sub_000000014355BD80(void*, void*, unsigned char);   // 0x000000014355BD80
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
void* sub_000000014355F3B0(void*, void*);   // 0x000000014355F3B0
void* sub_000000014355F8E0(void*);   // 0x000000014355F8E0
void* sub_000000014355F920(void*);   // 0x000000014355F920
void* sub_000000014355F940(void*);   // 0x000000014355F940
void* sub_000000014355F9A0(void*);   // 0x000000014355F9A0
unsigned char sub_000000014357DF10(Object_14357DF10_1*, Object_14357DF10*, unsigned int*, int*, Object_14357DF10_3*);   // 0x000000014357DF10
bool sub_000000014357E060(Object_14357E060_1*, Object_14357E060*);   // 0x000000014357E060
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143554A30
bool sub_0000000143554A30(Object_143554A30* pArg1, void* pArg2, unsigned int nArg3)
{
#line 922 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)6, "m_stage == tactAsyncFileReadStage::StartResidentBlockReads");
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143539330(&pArg1->nD8), "m_eHeader");
#line 924 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F2F0(&pArg1->n1E0), "m_missingSpans.IsEmpty()");
    Object_143554A30_1 tLocal1 = {};
    sub_000000014355BD80(pArg2, (void**)pArg2 + nArg3, tLocal1.n00);
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    Object_143554A30_2 tLocal4;
    tLocal4.n10 = 0;
    tLocal4.n14 = 0;
    E8 nLocal5 = (E8)sub_000000014357DF10((Object_14357DF10_1*)((Object_143554A30_3*)sub_0000000143539370(&pArg1->nD8))->p20, (Object_14357DF10*)(&pArg1->nE4), &nLocal2, &nLocal3, (Object_14357DF10_3*)(&tLocal4.n10));
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    if (!BC_VERIFY_VALUE(nLocal5 == E8(), "result == tactResult::Success"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 937, "Internal Error: filter e-span is expected to be aligned.");
        }
        return false;
    }
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(tLocal4.n10 == pArg1->nEC && tLocal4.n14 == pArg1->nF0, "rawSpan.offset == m_alignedCSpan.offset && rawSpan.size == m_alignedCSpan.size");
    unsigned int nLocal6 = pArg1->nE0;
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    unsigned int nLocal9 = 0;
    for (; nLocal9 < (unsigned int)nLocal3; ++nLocal9)
    {
        Object_143554A30_6* pLocal10 = (Object_143554A30_6*)((Object_143554A30_5*)((Object_143554A30_3*)sub_0000000143539370(&pArg1->nD8))->p20->p10 + nLocal9);
        if (nLocal9 < nLocal2)
        {
            nLocal6 += pLocal10->n04;
            nLocal7 += pLocal10->n00;
            continue;
        }
        if (nLocal6 < ((Object_143554A30_7*)pArg2)[nLocal8].n00)
        {
            tLocal4.n60 = nLocal6;
            tLocal4.n64 = pLocal10->n04;
            sub_000000014355F3B0(&pArg1->n1E0, &tLocal4.n60);
            nLocal6 += pLocal10->n04;
            nLocal7 += pLocal10->n00;
            continue;
        }
        for (; nLocal8 < nArg3; ++nLocal8)
        {
            tLocal4.p68 = (Object_143554A30_8*)((void**)pArg2 + nLocal8);
            if (nLocal6 < (unsigned int)(tLocal4.n28 = tLocal4.p68->n00 + tLocal4.p68->n04))
            {
                break;
            }
        }
        if (nLocal8 == nArg3)
        {
            tLocal4.n18 = nLocal6;
            tLocal4.n1C = 0;
            for (; nLocal9 < (unsigned int)nLocal3; ++nLocal9)
            {
                tLocal4.n1C += ((Object_143554A30_5*)((Object_143554A30_3*)sub_0000000143539370(&pArg1->nD8))->p20->p10)[nLocal9].n04;
            }
            sub_0000000143559850((Object_143559850*)(&pArg1->n1E0), &tLocal4.n18);
            break;
        }
        tLocal4.p38 = (Object_143554A30_9*)((void**)pArg2 + nLocal8);
        tLocal4.n30 = tLocal4.p38->n00 + tLocal4.p38->n04;
        tLocal4.n2C = nLocal6 + pLocal10->n04;
        if (nLocal6 >= tLocal4.p38->n00 && tLocal4.n2C <= tLocal4.n30)
        {
#line 988 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(nLocal7 >= pArg1->nEC, "cOffset >= m_alignedCSpan.offset");
            unsigned int nLocal11 = nLocal7 - pArg1->nEC;
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(nLocal11 + pLocal10->n00 <= pArg1->nC8, "cWriteOffset + block.rawSize <= m_cBufferSize");
            void* pLocal12 = (char*)pArg1->pD0 + nLocal11;
            tLocal4.p00 = (Object_143554A30_10*)sub_0000000143559AF0(&pArg1->n130);
            sub_0000000143559790(&pArg1->n1C8, &tLocal4);
            tLocal4.p00->p00 = pArg1;
            tLocal4.n70 = nLocal6;
            tLocal4.n74 = pLocal10->n04;
            tLocal4.p00->p08 = (void*)(*(long long*)((char*)&tLocal4 + 112));
            tLocal4.n78 = nLocal7;
            tLocal4.n7C = pLocal10->n00;
            tLocal4.p00->p10 = (void*)(*(long long*)((char*)&tLocal4 + 120));
            tLocal4.p00->p18 = pLocal12;
        }
        else
        {
            tLocal4.n80 = nLocal6;
            tLocal4.n84 = pLocal10->n04;
            sub_000000014355F3B0(&pArg1->n1E0, &tLocal4.n80);
        }
        nLocal6 += pLocal10->n04;
        nLocal7 += pLocal10->n00;
    }
    void* pLocal13 = &pArg1->n1E0;
    tLocal4.p08 = (Object_143554A30_11*)sub_000000014355F920(pLocal13);
    void* pLocal14 = sub_000000014355F9A0(pLocal13);
    for (; tLocal4.p08 != pLocal14; tLocal4.p08 = (Object_143554A30_11*)(&tLocal4.p08->n08))
    {
        tLocal4.p40 = (Object_143554A30_12*)tLocal4.p08;
        tLocal4.p48 = tLocal4.p40->p00;
        sub_000000014357E060((Object_14357E060_1*)((Object_143554A30_3*)sub_0000000143539370(&pArg1->nD8))->p20, (Object_14357E060*)(&tLocal4.p48));
#line 1015 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(*(int*)((char*)&tLocal4 + 72) == *(int*)((char*)tLocal4.p40 + 0), "test.offset == mSpan.offset");
#line 1016 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(*(int*)((char*)&tLocal4 + 76) == *(int*)((char*)tLocal4.p40 + 4), "test.size == mSpan.size");
    }
    void* pLocal15 = &pArg1->n1C8;
    tLocal4.p20 = (Object_143554A30_13*)sub_000000014355F8E0(pLocal15);
    void* pLocal16 = sub_000000014355F940(pLocal15);
    for (; tLocal4.p20 != pLocal16; tLocal4.p20 = (Object_143554A30_13*)(&tLocal4.p20->n08))
    {
        tLocal4.p50 = (Object_143554A30_14*)tLocal4.p20->p00;
        tLocal4.p58 = tLocal4.p50->p08;
        sub_000000014357E060((Object_14357E060_1*)((Object_143554A30_3*)sub_0000000143539370(&pArg1->nD8))->p20, (Object_14357E060*)(&tLocal4.p58));
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(*(int*)((char*)&tLocal4 + 88) == *(int*)((char*)tLocal4.p50 + 8), "test.offset == ctx->eSpan.offset");
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(*(int*)((char*)&tLocal4 + 92) == *(int*)((char*)tLocal4.p50 + 12), "test.size == ctx->eSpan.size");
    }
    return true;
}
