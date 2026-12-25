// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354B090;
struct Object_14354DFE0;
struct Object_143553BF0;
struct Object_143553BF0_1;
struct Object_143553BF0_2;
struct Object_143553BF0_3;
struct Object_143553BF0_4;
struct Object_143553BF0
{
    char _unk0x00[0x10];
    Object_143553BF0_3* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xF];
    int n7C;                            // 0x7C
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    void* p98;                          // 0x98
    char _unk0xA0[0xC];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xB];
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x3];
    unsigned int nF0;                   // 0xF0
    char _unk0xF4[0x4];
    unsigned char nF8;                  // 0xF8
};
struct Object_143553BF0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143553BF0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143553BF0_3
{
    char _unk0x00[0x338];
    unsigned char n338;                 // 0x338
};
struct Object_143553BF0_4
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void sub_000000014354B090(Object_14354B090*, void*, unsigned char, void*, int, void*, void*, void*, void*, unsigned char, unsigned char, int, void*, void*, Object_14354DFE0**, void*);   // 0x000000014354B090
// iblis: differs the caller passes 4 bytes
void sub_0000000143553ED0(void*, unsigned char);   // 0x0000000143553ED0
int sub_000000014355EC40(int);   // 0x000000014355EC40
void sub_000000014355EC70(void*, int);   // 0x000000014355EC70

// 0x0000000143553BF0
bool sub_0000000143553BF0(Object_143553BF0* pArg1)
{
#line 732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)4, "m_stage == tactAsyncFileReadStage::StartDataRead");
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nC8 >= pArg1->nF0 && pArg1->pD0, "m_cBufferSize >= m_alignedCSpan.size && m_cBuffer");
    unsigned char nLocal1 = !pArg1->nE4 && pArg1->nE8 == pArg1->n7C ? false : true;
    int nLocal2 = pArg1->nB0;
    if (pArg1->pD0 != pArg1->p98)
    {
        sub_000000014355EC70(&nLocal2, sub_000000014355EC40(1));
    }
    pArg1->n50 = (E8)5;
    sub_000000014354B090((Object_14354B090*)(&((Object_143553BF0_2*)(&pArg1->p10->n338))->n00), &((Object_143553BF0_4*)(&pArg1->n6C))->n00, pArg1->n88, pArg1->p80, pArg1->nB8, sub_0000000143539330(&pArg1->nD8) ? ((Object_143553BF0_1*)sub_0000000143539370(&pArg1->nD8))->p20 : 0, &pArg1->nE4, &pArg1->nEC, pArg1->pD0, nLocal1, pArg1->nAC, nLocal2, (void*)sub_0000000143553ED0, pArg1, (Object_14354DFE0**)(&pArg1->nC0), &pArg1->nF8);
    return false;
}
