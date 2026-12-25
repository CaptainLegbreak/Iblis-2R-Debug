// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435B7E10;
struct Object_1435B7E10_1;
struct Object_1435B7E10_2;
struct Object_1435B7E10_3;
struct Object_1435B7E10_4;
struct Object_1435B7E10_5;
struct Object_1435B7E10_6;
struct Object_1435B7E10_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435B7E10_5
{
    char _unk0x00[0xA00];
    Object_1435B7E10_6* pA00;               // 0xA00
};
struct Object_1435B7E10_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned int n10;                       // 0x10
    char _unk0x14[0xC];
    long long n20;                          // 0x20
};
struct Object_1435B7E10_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435B7E10_2
{
    char _unk0x00[0x64];
    unsigned int n64;                       // 0x64
    char _unk0x68[0x8];
    unsigned long long n70;                 // 0x70
};
struct Object_1435B7E10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435B7E10
{
    char _unk0x00[0x10];
    Object_1435B7E10_5* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x67];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_00000001435B8350(void*);   // 0x00000001435B8350
void* sub_00000001435C4AC0(void*, unsigned int);   // 0x00000001435C4AC0
void* sub_00000001435C4B30(void*, unsigned int);   // 0x00000001435C4B30
void* sub_00000001435C4BA0(void*, unsigned int);   // 0x00000001435C4BA0
int sub_00000001435C8F60(void*);   // 0x00000001435C8F60

// 0x00000001435B7E10
void sub_00000001435B7E10(Object_1435B7E10* pArg1, long long nArg2, unsigned long long nArg3, int nArg4)
{
#line 802 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(4), "m_stage == tactAsyncBatchMakeResidentStage::WaitingForPatchBatch");
    unsigned long long nLocal1 = nArg3 + (unsigned long long)(unsigned int)nArg4;
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001435C8F60(&((Object_1435B7E10_1*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0))->n10); ++nLocal2)
    {
        Object_1435B7E10_2* pLocal3 = (Object_1435B7E10_2*)sub_00000001435C4BA0(&((Object_1435B7E10_3*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0))->n10, nLocal2);
        unsigned long long nLocal4 = (unsigned long long)pLocal3->n64 + pLocal3->n70;
        if (nArg3 >= nLocal4)
            continue;
        if (nLocal1 <= pLocal3->n70)
            break;
        unsigned int nLocal5 = 0;
        unsigned int nLocal6 = 0;
        if (pLocal3->n70 < nArg3)
            nLocal6 = (unsigned int)(nArg3 - pLocal3->n70);
        else
            nLocal5 = (unsigned int)(pLocal3->n70 - nArg3);
        int nLocal7 = nArg4 - nLocal5;
        int nLocal8 = pLocal3->n64 - nLocal6;
        unsigned int copySize = *(unsigned int*)sub_0000000140344000(&nLocal8, &nLocal7);
#line 824 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT(copySize > 0);
        Object_1435B7E10_4* pLocal9 = (Object_1435B7E10_4*)sub_00000001435C4AC0(&pArg1->nD0, nLocal2);
        long long nLocal10 = nArg2 + (unsigned long long)nLocal5;
        long long nLocal11 = (unsigned long long)nLocal6 + pLocal9->n20;
        memcpy((void*)nLocal11, (const void*)nLocal10, copySize);
        pLocal9->n10 += copySize;
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT_TEXT(pLocal9->n10 <= pLocal3->n64, "ctx.patchBytesCopied <= target.record.pSize");
        if (pLocal9->n10 == pLocal3->n64)
        {
            pLocal9->n0C = 0;
            pLocal9->n0E = 1;
            if (pLocal9->n0F)
                pArg1->p10->pA00->Slot2((void*)sub_00000001435B8350, pLocal9);
        }
    }
}
