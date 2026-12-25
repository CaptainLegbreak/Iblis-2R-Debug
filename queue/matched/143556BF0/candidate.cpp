// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143556BF0;
struct Object_143556BF0_1;
struct Object_143556BF0_2;
struct Object_143556BF0_3;
struct Object_143556BF0_4;
struct Object_143556BF0_5;
struct Object_143556BF0_6;
struct Object_143556BF0_6
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_143556BF0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    unsigned char n30;                      // 0x30
};
struct Object_143556BF0_4
{
    char _unk0x00[0x28];
};
struct Object_143556BF0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_143556BF0_2
{
    char _unk0x00[0x20];
    Object_143556BF0_3* p20;                // 0x20
};
struct Object_143556BF0_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x45F];
    unsigned char n8B0;                     // 0x8B0
};
struct Object_143556BF0
{
    char _unk0x00[0x10];
    Object_143556BF0_1* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x37];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x2C];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    int nE0;                                // 0xE0
    char _unk0xE4[0x44];
    int n128;                               // 0x128
    char _unk0x12C[0xF0];
    int n21C;                               // 0x21C
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_00000001435380A0(void*, void*, void*, void*, void*);   // 0x00000001435380A0
void sub_0000000143539280(void*);   // 0x0000000143539280
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_00000001435566E0(void*, void*);   // 0x00000001435566E0
void* sub_000000014355C8C0(void*, void*);   // 0x000000014355C8C0
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
int sub_000000014357D750(int);   // 0x000000014357D750
void sub_000000014357DC70(void*);   // 0x000000014357DC70
int sub_0000000143586F20(void*, void*);   // 0x0000000143586F20
void sub_0000000143587090(void*, int, void*);   // 0x0000000143587090
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143556BF0
void sub_0000000143556BF0(Object_143556BF0* pArg1, Object_143556BF0_5* pArg2, unsigned char nArg3, int nArg4, void* pArg5, void** failedSubSpans, int failedSpanCount)
{
#line 1316 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n50) == Byte(14), "m_stage == tactAsyncFileReadStage::WaitingForSpanStreamers");
    if (pArg5)
    {
#line 1320 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->nD8), "!m_eHeader");
        unsigned char nLocal1 = pArg1->nA4 == 0 && pArg1->nA8 == pArg1->n68 ? false : true;
        if (nLocal1 || (unsigned int)failedSpanCount > 0)
        {
            void* pLocal2;
            sub_000000014355C8C0(&pArg1->nD8, sub_00000001435380A0(&pArg1->p10->n8B0, &pLocal2, &pArg1->n6C, pArg5, nullptr));
            sub_0000000143539280(&pLocal2);
            pArg1->nE0 = sub_000000014357D750(((Object_143556BF0_2*)sub_0000000143539370(&pArg1->nD8))->p20->n18);
        }
        else
        {
            sub_000000014357DC70(pArg5);
            pArg5 = nullptr;
        }
    }
    if (Byte(nArg3) == Byte(0))
    {
#line 1339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT(!failedSubSpans && failedSpanCount == 0);
        return;
    }
    if (Byte(nArg3) == Byte(11) || Byte(nArg3) == Byte(10) || Byte(nArg3) == Byte(2) || Byte(nArg3) == Byte(13))
        return;
    Object_143556BF0_4 tLocal3;
    sub_000000014354D430(&tLocal3, &pArg1->n6C);
    if (Byte(nArg3) == Byte(17))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 0x54C, (char const*)"Exhausted all hosts trying to download '%s' for read.", &tLocal3);
        return;
    }
    if (0 != 1)
        LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 0x551, (char const*)"Failed to make data (%u, %u) resident for e-key %s. Server: %u | Error (%u): %s", pArg2->n08, pArg2->n0C, &tLocal3, nArg4, nArg3, tactResultString(nArg3));
    pArg2->n30 = 1;
    if (pArg1->n21C == 0)
        pArg1->n21C = sub_0000000143586F20(sub_000000014355F1B0(&pArg1->p10->n450), &nArg4);
    else
        sub_0000000143587090(sub_000000014355F1B0(&pArg1->p10->n450), pArg1->n21C, &nArg4);
    pArg1->n128 += failedSpanCount;
    for (unsigned int nLocal4 = 0; nLocal4 < failedSpanCount; ++nLocal4)
    {
        Object_143556BF0_6* pLocal5 = (Object_143556BF0_6*)(&failedSubSpans[(unsigned long long)nLocal4]);
#line 1375 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(pLocal5->n04 > 0, "span.size > 0");
        sub_00000001435566E0(pArg1, pLocal5);
    }
}
