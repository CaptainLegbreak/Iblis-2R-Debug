// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435B9D90;
struct Object_1435B9D90_1;
struct Object_1435B9D90_2;
struct Object_1435B9D90_3;
struct Object_1435B9D90_4;
struct Object_1435B9D90_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1435B9D90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435B9D90_2
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0xC];
    unsigned long long n20;                 // 0x20
};
struct Object_1435B9D90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435B9D90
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

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_00000001435C4820(void*, unsigned int);   // 0x00000001435C4820
void* sub_00000001435C4890(void*, unsigned int);   // 0x00000001435C4890
void* sub_00000001435C4970(void*, unsigned int);   // 0x00000001435C4970
int sub_00000001435C8F00(void*);   // 0x00000001435C8F00
int GetOffset(void*);   // 0x00000001435D6680
bool sub_00000001435D6810(void*, void*, int);   // 0x00000001435D6810

// 0x00000001435B9D90
void sub_00000001435B9D90(Object_1435B9D90* pArg1, long long nArg2, unsigned long long nArg3, int nArg4)
{
#line 1264 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(7), "m_stage == tactAsyncBatchMakeResidentStage::WaitingForFileBatch");
    unsigned long long nLocal1 = nArg3 + (unsigned long long)(unsigned int)nArg4;
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001435C8F00(&((Object_1435B9D90_1*)sub_00000001435C4890(&pArg1->n100, pArg1->nB0))->n10); ++nLocal2)
    {
        Object_1435B9D90_2* pLocal3 = (Object_1435B9D90_2*)sub_00000001435C4970(&((Object_1435B9D90_3*)sub_00000001435C4890(&pArg1->n100, pArg1->nB0))->n10, nLocal2);
        unsigned long long nLocal4 = (unsigned long long)pLocal3->n10 + pLocal3->n20;
        if (nArg3 >= nLocal4)
            continue;
        if (nLocal1 <= pLocal3->n20)
            break;
        unsigned int nLocal5 = 0;
        int nLocal6 = 0;
        if (pLocal3->n20 < nArg3)
            nLocal6 = (int)(nArg3 - pLocal3->n20);
        else
            nLocal5 = (unsigned int)(pLocal3->n20 - nArg3);
        int nLocal7 = nArg4 - nLocal5;
        int nLocal8 = pLocal3->n10 - nLocal6;
        unsigned int copySize = *(unsigned int*)sub_0000000140344000(&nLocal8, &nLocal7);
#line 1286 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT(copySize > 0);
        long long nLocal9 = nArg2 + (unsigned long long)nLocal5;
        Object_1435B9D90_4* pLocal10 = (Object_1435B9D90_4*)sub_00000001435C4820(&pArg1->n118, nLocal2);
#line 1291 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT_TEXT(nLocal6 == GetOffset(pLocal10->p10), "writeOffset == ctx.streamer->GetOffset()");
        sub_00000001435D6810(pLocal10->p10, (void*)nLocal9, copySize);
    }
}
