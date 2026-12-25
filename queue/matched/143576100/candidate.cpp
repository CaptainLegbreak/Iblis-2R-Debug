// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
typedef void (*Fn_143576100)(void*, void*, int, void*);
struct Object_143576100;
struct Object_143576100_1;
struct Object_143576100_2;
struct Object_143576100_3;
struct Object_143576100_4;
struct Object_143576100_5;
struct Object_143576100_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143576100_4
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143576100_3
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_143576100_2
{
    void* _unk0x00[10];
};
struct Object_143576100_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143576100
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    char _unk0x50[0x24];
    int n74;                                // 0x74
    char _unk0x78[0x18];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
    unsigned int nA4;                       // 0xA4
    Fn_143576100 pA8;                       // 0xA8
    char _unk0xB0[0x20];
    unsigned int nD0;                       // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void sub_000000014355C890(void*);   // 0x000000014355C890
void* sub_000000014355F1D0(void*);   // 0x000000014355F1D0
int sub_000000014355F4E0(void*);   // 0x000000014355F4E0
void* sub_000000014355F900(void*);   // 0x000000014355F900
void* sub_000000014355F970(void*);   // 0x000000014355F970
void sub_0000000143576590(void*, void*);   // 0x0000000143576590
void sub_0000000143576980(void*, void*);   // 0x0000000143576980
bool sub_000000014357A060(void*);   // 0x000000014357A060
void* sub_0000000143594CF0(void*, float, void*, int);   // 0x0000000143594CF0

// 0x0000000143576100
bool sub_0000000143576100(Object_143576100* pArg1, unsigned char* pArg2)
{
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(2), "m_stage == tactAsyncFileMakeResidentStage::StartDownloads");
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_000000014357A060(&pArg1->nD8), "m_downloads.IsEmpty()");
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->n90) || !pArg1->p98, "!(m_cachedHeader && m_createdHeader)");
    *pArg2 = 0;
    void* pLocal1 = sub_0000000143539330(&pArg1->n90) ? ((Object_143576100_1*)sub_0000000143539370(&pArg1->n90))->p20 : pArg1->p98;
    if (!pLocal1)
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT(pArg1->nA0 == 0 && pArg1->nA4 == pArg1->n74, "m_requestedSpan.offset == 0 && m_requestedSpan.size == m_info.eSize");
        pArg1->nD0 = pArg1->nA4;
        if (pArg1->pA8)
            pArg1->pA8(pArg1->p48, pArg1->p10, 0, (void*)(unsigned long long)pArg1->nD0);
        *pArg2 = 1;
        pArg1->n40 = 3;
        sub_0000000143576980(pArg1, &pArg1->nA0);
    }
    else
    {
        Object_143576100_2 tLocal2;
        sub_0000000143594CF0(&tLocal2, 0.05f, (void*)0x1000, -1);
        sub_0000000143576590(pArg1, &tLocal2);
        void* pLocal3 = sub_000000014355F1D0(&tLocal2);
        if (!sub_000000014355F4E0(pLocal3))
        {
            pArg1->n40 = 5;
            bool bLocal4 = false;
            sub_000000014355C890(&tLocal2);
            return bLocal4;
        }
        pArg1->nD0 = 0;
        void* pLocal5 = pLocal3;
        Object_143576100_3* pLocal6 = (Object_143576100_3*)sub_000000014355F900(pLocal5);
        for (Object_143576100_3* pLocal7 = (Object_143576100_3*)sub_000000014355F970(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_143576100_3* pLocal8 = pLocal6;
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
            D2_ASSERT_TEXT((unsigned long long)pLocal8->n08 + pLocal8->n00 <= 0xFFFFFFFF, "uint64(mergedSpan.offset + mergedSpan.size) <= uint32(-1)");
            pArg1->nD0 += pLocal8->n08;
        }
        if (pArg1->pA8)
            pArg1->pA8(pArg1->p48, pArg1->p10, 0, (void*)(unsigned long long)pArg1->nD0);
        *pArg2 = 1;
        pArg1->n40 = 3;
        void* pLocal9 = pLocal3;
        Object_143576100_4* pLocal10 = (Object_143576100_4*)sub_000000014355F900(pLocal9);
        for (Object_143576100_4* pLocal11 = (Object_143576100_4*)sub_000000014355F970(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            Object_143576100_4* pLocal12 = pLocal10;
            Object_143576100_5 tLocal13;
            tLocal13.n00 = pLocal12->n00;
            tLocal13.n04 = pLocal12->n08;
            sub_0000000143576980(pArg1, &tLocal13);
        }
        sub_000000014355C890(&tLocal2);
    }
    return false;
}
