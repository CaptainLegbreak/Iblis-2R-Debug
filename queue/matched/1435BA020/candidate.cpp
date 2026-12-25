// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435BA020;
struct Object_1435BA020_1;
struct Object_1435BA020_2;
struct Object_1435BA020_3;
struct Object_1435BA020_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_1435BA020_2
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0xC];
    unsigned long long n20;                 // 0x20
};
struct Object_1435BA020_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435BA020
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x67];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4C];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_00000001435C4820(void*, unsigned int);   // 0x00000001435C4820
void* sub_00000001435C4890(void*, unsigned int);   // 0x00000001435C4890
void* sub_00000001435C4970(void*, unsigned int);   // 0x00000001435C4970
int sub_00000001435C8F00(void*);   // 0x00000001435C8F00
void sub_00000001435D6B30(void*);   // 0x00000001435D6B30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435BA020
void sub_00000001435BA020(Object_1435BA020* pArg1, unsigned char nArg2, unsigned long long nArg3, int nArg4, int nArg5)
{
#line 1304 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(7), "m_stage == tactAsyncBatchMakeResidentStage::WaitingForFileBatch");
    if (Byte(nArg2) != Byte(0) && Byte(nArg2) != Byte(2) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x51D, (char const*)"Failed to download file data, some files may be truncated. Error (%u): %s", nArg2, tactResultString(nArg2));
    Object_1435BA020_1* pLocal1 = (Object_1435BA020_1*)sub_00000001435C4890(&pArg1->n100, pArg1->nB0);
    unsigned long long nLocal2 = nArg3 + (unsigned long long)(unsigned int)nArg4;
    for (unsigned int nLocal3 = 0; nLocal3 < sub_00000001435C8F00(&pLocal1->n10); ++nLocal3)
    {
        Object_1435BA020_2* pLocal4 = (Object_1435BA020_2*)sub_00000001435C4970(&pLocal1->n10, nLocal3);
        unsigned long long nLocal5 = (unsigned long long)pLocal4->n10 + pLocal4->n20;
        if (nArg3 >= nLocal5)
            continue;
        if (nLocal2 <= pLocal4->n20)
            break;
        Object_1435BA020_3* pLocal6 = (Object_1435BA020_3*)sub_00000001435C4820(&pArg1->n118, nLocal3);
        pLocal6->n18 = nArg5;
        sub_00000001435D6B30(pLocal6->p10);
    }
}
