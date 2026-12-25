// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
typedef void (*Fn_143576FC0)(void*, void*, void*, void*);
struct Object_143576FC0;
struct Object_143576FC0_1;
struct Object_143576FC0_2;
struct Object_143576FC0_3;
struct Object_143576FC0_4;
struct Object_143576FC0_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143576FC0_3
{
    char _unk0x00[0x28];
};
struct Object_143576FC0_2
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_143576FC0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_143576FC0
{
    char _unk0x00[0x10];
    Object_143576FC0_2* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    char _unk0x50[0x14];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x2B];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    void* p98;                              // 0x98
    char _unk0xA0[0x8];
    Fn_143576FC0 pA8;                       // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned int nD0;                       // 0xD0
    unsigned int nD4;                       // 0xD4
    char _unk0xD8[0xB4];
    int n18C;                               // 0x18C
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void sub_0000000143576980(void*, void*);   // 0x0000000143576980
void sub_000000014357DC70(void*);   // 0x000000014357DC70
int sub_0000000143586F20(void*, void*);   // 0x0000000143586F20
void sub_0000000143587090(void*, int, void*);   // 0x0000000143587090
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143576FC0
void sub_0000000143576FC0(Object_143576FC0* pArg1, Object_143576FC0_1* pArg2, unsigned char nArg3, int nArg4, void* pArg5, void** failedSubSpans, int failedSpanCount)
{
#line 428 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(3), "m_stage == tactAsyncFileMakeResidentStage::WaitingForDownloads");
    if (pArg5)
    {
        if (!sub_0000000143539330(&pArg1->n90) && !pArg1->p98)
            pArg1->p98 = pArg5;
        else
            sub_000000014357DC70(pArg5);
    }
    if (Byte(nArg3) == Byte(0))
    {
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT(!failedSubSpans && failedSpanCount == 0);
        pArg1->nD4 += pArg2->n0C;
        if (pArg1->pA8)
            pArg1->pA8(pArg1->p48, pArg1->p10, (void*)(unsigned long long)pArg1->nD4, (void*)(unsigned long long)pArg1->nD0);
        return;
    }
    if (Byte(nArg3) == Byte(11) || Byte(nArg3) == Byte(10))
    {
        pArg1->nB0 = 1;
        return;
    }
    Object_143576FC0_3 tLocal1;
    sub_000000014354D430(&tLocal1, &pArg1->n64);
    if (Byte(nArg3) == Byte(17))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 460, (char const*)"Exhausted all hosts trying to download '%s' for read.", &tLocal1);
        pArg1->nB0 = 1;
        return;
    }
    if (0 != 1)
        LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 466, (char const*)"Failed to make data (%u, %u) resident for e-key %s. Server: %u | Error (%u): %s", pArg2->n08, pArg2->n0C, &tLocal1, nArg4, nArg3, tactResultString(nArg3));
    if (pArg1->n18C == 0)
        pArg1->n18C = sub_0000000143586F20(sub_000000014355F1B0(&pArg1->p10->n450), &nArg4);
    else
        sub_0000000143587090(sub_000000014355F1B0(&pArg1->p10->n450), pArg1->n18C, &nArg4);
    unsigned int nLocal2 = 0;
    for (unsigned int nLocal3 = 0; nLocal3 < failedSpanCount; ++nLocal3)
    {
        Object_143576FC0_4* pLocal4 = (Object_143576FC0_4*)(&failedSubSpans[(unsigned long long)nLocal3]);
        nLocal2 += pLocal4->n04;
        sub_0000000143576980(pArg1, pLocal4);
    }
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(nLocal2 <= pArg2->n0C, "badBytes <= ctx->eSpan.size");
    int nLocal5 = pArg2->n0C - nLocal2;
    pArg1->nD4 += nLocal5;
    if (pArg1->pA8)
        pArg1->pA8(pArg1->p48, pArg1->p10, (void*)(unsigned long long)pArg1->nD4, (void*)(unsigned long long)pArg1->nD0);
}
