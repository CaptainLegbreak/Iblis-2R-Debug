// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435B8120;
struct Object_1435B8120_1;
struct Object_1435B8120_2;
struct Object_1435B8120_3;
struct Object_1435B8120_4;
struct Object_1435B8120_5;
struct Object_1435B8120_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435B8120_4
{
    char _unk0x00[0xA00];
    Object_1435B8120_5* pA00;               // 0xA00
};
struct Object_1435B8120_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};
struct Object_1435B8120_2
{
    char _unk0x00[0x64];
    unsigned int n64;                       // 0x64
    char _unk0x68[0x8];
    unsigned long long n70;                 // 0x70
};
struct Object_1435B8120_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435B8120
{
    char _unk0x00[0x10];
    Object_1435B8120_4* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x67];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void sub_00000001435B8350(void*);   // 0x00000001435B8350
void* sub_00000001435C4AC0(void*, unsigned int);   // 0x00000001435C4AC0
void* sub_00000001435C4B30(void*, unsigned int);   // 0x00000001435C4B30
void* sub_00000001435C4BA0(void*, unsigned int);   // 0x00000001435C4BA0
int sub_00000001435C8F60(void*);   // 0x00000001435C8F60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B8120
void sub_00000001435B8120(Object_1435B8120* pArg1, unsigned char nArg2, unsigned long long nArg3, int nArg4)
{
#line 849 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(4), "m_stage == tactAsyncBatchMakeResidentStage::WaitingForPatchBatch");
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(nArg2) != Byte(0), "result != tactResult::Success");
    if (Byte(nArg2) != Byte(2) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 855, (char const*)"Failed to download patch data. Error (%u): %s", nArg2, tactResultString(nArg2));
    Object_1435B8120_1* pLocal1 = (Object_1435B8120_1*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0);
    unsigned long long nLocal2 = nArg3 + (unsigned long long)(unsigned int)nArg4;
    for (unsigned int nLocal3 = 0; nLocal3 < sub_00000001435C8F60(&pLocal1->n10); ++nLocal3)
    {
        Object_1435B8120_2* pLocal4 = (Object_1435B8120_2*)sub_00000001435C4BA0(&pLocal1->n10, nLocal3);
        unsigned long long nLocal5 = (unsigned long long)pLocal4->n64 + pLocal4->n70;
        if (nArg3 >= nLocal5)
            continue;
        if (nLocal2 <= pLocal4->n70)
            break;
        Object_1435B8120_3* pLocal6 = (Object_1435B8120_3*)sub_00000001435C4AC0(&pArg1->nD0, nLocal3);
        pLocal6->n0C = nArg2;
        pLocal6->n0E = 1;
        if (pLocal6->n0F)
            pArg1->p10->pA00->Slot2((void*)sub_00000001435B8350, pLocal6);
    }
}
