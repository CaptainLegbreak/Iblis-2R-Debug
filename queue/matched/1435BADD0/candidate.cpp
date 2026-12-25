// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435B8120;
struct Object_1435B8E30;
struct Object_1435BA020;
struct Object_1435BB050;
struct Object_1435BADD0;
struct Object_1435BADD0_1;
struct Object_1435BADD0_2;
struct Object_1435BADD0_3;
struct Object_1435BADD0_4;
struct Object_1435BADD0
{
    void* _unk0x00[2];
};
struct Object_1435BADD0_1
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
    char _unk0x09[0x11F];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    int n140;                           // 0x140
};
struct Object_1435BADD0_2
{
    unsigned long long n00;             // 0x00
};
struct Object_1435BADD0_3
{
    void* p00;                          // 0x00
};
struct Object_1435BADD0_4
{
    void* p00;                          // 0x00
};

void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_00000001435745C0(void*, void*);   // 0x00000001435745C0
void* sub_0000000143594640(void*);   // 0x0000000143594640
int sub_0000000143594660(void*);   // 0x0000000143594660
bool sub_0000000143594690(void*);   // 0x0000000143594690
int sub_00000001435A19C0(void*);   // 0x00000001435A19C0
void sub_00000001435B8120(Object_1435B8120*, unsigned char, unsigned long long, int);   // 0x00000001435B8120
void sub_00000001435B8E30(Object_1435B8E30*);   // 0x00000001435B8E30
void sub_00000001435BA020(Object_1435BA020*, unsigned char, unsigned long long, int, int);   // 0x00000001435BA020
bool sub_00000001435BB050(Object_1435BB050*, void*, unsigned int*);   // 0x00000001435BB050
void* sub_00000001435C4F40(void*, unsigned int);   // 0x00000001435C4F40

// 0x00000001435BADD0
void sub_00000001435BADD0(Object_1435BADD0_1* pArg1, void* pArg2, int nArg3)
{
    Object_1435BADD0 tLocal1;
    sub_00000001435745C0((char*)pArg1 - 64, &tLocal1);
    --pArg1->n140;
    E8 nLocal2 = (E8)(unsigned char)sub_0000000143594690(&nArg3);
    if (pArg1->n08 == (E8)7)
    {
        int nLocal3 = sub_0000000143594660(pArg2);
        sub_00000001435BA020((Object_1435BA020*)((char*)pArg1 - 64), (unsigned char)nLocal2, (unsigned long long)sub_0000000143594640(pArg2), sub_00000001435A19C0(pArg2), nLocal3);
        sub_00000001435736A0(&tLocal1);
        return;
    }
#line 1567 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == (E8)4, "m_stage == tactAsyncBatchMakeResidentStage::WaitingForPatchBatch");
    if (nLocal2 != E8())
    {
        unsigned int nLocal4 = 0;
        if (!sub_00000001435BB050((Object_1435BB050*)((char*)pArg1 - 64), pArg2, &nLocal4))
        {
            sub_00000001435736A0(&tLocal1);
            return;
        }
        Object_1435BADD0_2* pLocal5 = (Object_1435BADD0_2*)sub_00000001435C4F40(&pArg1->n128, nLocal4);
#line 1576 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT_TEXT(pLocal5->n00 < (unsigned long long)(unsigned int)sub_00000001435A19C0(pArg2), "m_downloadOffsets[index] < request->GetSize()");
        Object_1435BADD0_3* pLocal6 = (Object_1435BADD0_3*)sub_00000001435C4F40(&pArg1->n128, nLocal4);
        unsigned long long nLocal7 = (long long)sub_0000000143594640(pArg2) + (long long)pLocal6->p00;
        int nLocal8 = (int)((unsigned long long)(unsigned int)sub_00000001435A19C0(pArg2) - (long long)((Object_1435BADD0_4*)sub_00000001435C4F40(&pArg1->n128, nLocal4))->p00);
        sub_00000001435B8120((Object_1435B8120*)((char*)pArg1 - 64), (unsigned char)nLocal2, nLocal7, nLocal8);
    }
    sub_00000001435B8E30((Object_1435B8E30*)((char*)pArg1 - 64));
    sub_00000001435736A0(&tLocal1);
}
