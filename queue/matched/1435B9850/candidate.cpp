// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435B9850;
struct Object_1435B9850_1;
struct Object_1435B9850_2;
struct Object_1435B9850_3;
struct Object_1435B9850_4;
struct Object_1435B9850_5;
struct Object_1435B9850_6;
struct Object_1435BA1E0;
struct Object_1435C8790;
struct Object_1435B9850_6
{
    char _unk0x00[0x28];
};
struct Object_1435B9850_5
{
    Object_1435B9850* p00;                  // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_1435B9850_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1435B9850_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_1435B9850_2
{
    void* _unk0x00[10];
};
struct Object_1435B9850_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
};
struct Object_1435B9850
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x47];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4C];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x2F];
    int n148;                               // 0x148
    char _unk0x14C[0x3C];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x37];
    unsigned char n1C0;                     // 0x1C0
};

extern unsigned char g_000000014822ADDA;   // 0x000000014822ADDA
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_000000014355C890(void*);   // 0x000000014355C890
void* sub_0000000143594CF0(void*, float, void*, int);   // 0x0000000143594CF0
void sub_0000000143594D80(void*, void*, int);   // 0x0000000143594D80
void sub_00000001435BA1E0(Object_1435BA1E0*, unsigned char, void*, unsigned int);   // 0x00000001435BA1E0
void sub_00000001435BA930(void*, void*, void*, unsigned char);   // 0x00000001435BA930
void* sub_00000001435BD3C0(void*);   // 0x00000001435BD3C0
void* sub_00000001435C4820(void*, unsigned int);   // 0x00000001435C4820
void* sub_00000001435C4890(void*, unsigned int);   // 0x00000001435C4890
void* sub_00000001435C49E0(void*, unsigned int);   // 0x00000001435C49E0
void sub_00000001435C77A0(void*);   // 0x00000001435C77A0
void sub_00000001435C77E0(void*);   // 0x00000001435C77E0
void sub_00000001435C7AA0(void*, void*);   // 0x00000001435C7AA0
bool sub_00000001435C7BD0(void*);   // 0x00000001435C7BD0
void sub_00000001435C8790(Object_1435C8790*, unsigned int, unsigned char);   // 0x00000001435C8790
void sub_00000001435C8D70(void*);   // 0x00000001435C8D70
void sub_00000001435C8DA0(void*);   // 0x00000001435C8DA0
int sub_00000001435C8EE0(void*);   // 0x00000001435C8EE0
int sub_00000001435C8F00(void*);   // 0x00000001435C8F00
void* sub_00000001435CB4C0(void*);   // 0x00000001435CB4C0
void* sub_00000001435CB660(void*);   // 0x00000001435CB660
bool sub_00000001435D5EF0(void*, void*, void*, unsigned char, int, unsigned int, int, int, void*, void*, int, void*, void*, void*, unsigned char);   // 0x00000001435D5EF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B9850
bool sub_00000001435B9850(Object_1435B9850* pArg1)
{
#line 1186 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(6), "m_stage == tactAsyncBatchMakeResidentStage::StartNextFileBatch");
    void* pLocal1 = &pArg1->n118;
    Object_1435B9850_1* pLocal2 = (Object_1435B9850_1*)sub_00000001435CB4C0(pLocal1);
    for (Object_1435B9850_1* pLocal3 = (Object_1435B9850_1*)sub_00000001435CB660(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1435B9850_1* pLocal4 = pLocal2;
        if (pLocal4->p10)
            sub_00000001435C7AA0(&pArg1->n1C0, pLocal4->p10);
        pLocal4->p10 = nullptr;
    }
    if (pArg1->nB0 == sub_00000001435C8EE0(&pArg1->n100))
    {
        sub_00000001435C77E0(&pArg1->n100);
        sub_00000001435C8DA0(&pArg1->n100);
        sub_00000001435C77A0(&pArg1->n118);
        sub_00000001435C8D70(&pArg1->n118);
        if (sub_00000001435C7BD0(&pArg1->n188))
        {
            pArg1->n48 = 10;
            return false;
        }
        pArg1->n48 = 8;
        return false;
    }
    pArg1->n48 = 7;
    Object_1435B9850_2 tLocal5;
    sub_0000000143594CF0(&tLocal5, 0.05f, (void*)0x1000, -1);
    Object_1435B9850_3* pLocal6 = (Object_1435B9850_3*)sub_00000001435C4890(&pArg1->n100, pArg1->nB0);
    sub_00000001435C8790((Object_1435C8790*)(&pArg1->n118), sub_00000001435C8F00(&pLocal6->n10), g_000000014822ADDA);
    pArg1->n148 = sub_00000001435C8F00(&pLocal6->n10);
    for (unsigned int nLocal7 = 0; nLocal7 < sub_00000001435C8F00(&pLocal6->n10); ++nLocal7)
    {
        Object_1435B9850_4* pLocal8 = (Object_1435B9850_4*)sub_00000001435C49E0(&pLocal6->n10, nLocal7);
        Object_1435B9850_5* pLocal9 = (Object_1435B9850_5*)sub_00000001435C4820(&pArg1->n118, nLocal7);
        pLocal9->p00 = pArg1;
        pLocal9->n08 = nLocal7;
        pLocal9->p10 = sub_00000001435BD3C0(&pArg1->n1C0);
        bool bLocal10 = sub_00000001435D5EF0(pLocal9->p10, pArg1->p10, &pLocal8->n00, pArg1->n68, pLocal8->n10, 0, 0, pLocal8->n10, pLocal8->p18, nullptr, 0, (void*)sub_00000001435BA1E0, pLocal9, nullptr, 0);
        if (Byte(bLocal10) != Byte(0))
        {
            Object_1435B9850_6 tLocal11;
            sub_000000014355BE40(&tLocal11, &pLocal8->n00);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x4DF, (char const*)"Failed to prepare file with key %s for streaming. Error (%u): %s", &tLocal11, bLocal10, tactResultString(bLocal10));
            bool bLocal12 = bLocal10;
            sub_000000014355C890(&tLocal5);
            return bLocal12;
        }
        sub_0000000143594D80(&tLocal5, pLocal8->p20, pLocal8->n10);
    }
    sub_00000001435BA930(pArg1, &pLocal6->n00, &tLocal5, 0);
    bool bLocal13 = false;
    sub_000000014355C890(&tLocal5);
    return bLocal13;
}
