// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14355F210;
struct Object_143575F10;
struct Object_143576040;
struct Object_143576100;
struct Object_143575D10;
struct Object_143575D10_1;
struct Object_143575D10
{
    char _unk0x00[0x10];
    Object_143575D10_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x97];
    unsigned char nD8;                  // 0xD8
};
struct Object_143575D10_1
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_143575D10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

struct Object_143576CA0
{
    bool sub_0000000143576CA0();   // 0x0000000143576CA0
    void* _unk0x00[1];
};
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_0000000143575CC0(void*);   // 0x0000000143575CC0
void sub_0000000143575F10(Object_143575F10*, unsigned char);   // 0x0000000143575F10
bool sub_0000000143576040(Object_143576040*, unsigned char*);   // 0x0000000143576040
bool sub_0000000143576100(Object_143576100*, unsigned char*);   // 0x0000000143576100
bool sub_000000014357A060(void*);   // 0x000000014357A060

// 0x0000000143575D10
void sub_0000000143575D10(Object_143575D10* pArg1)
{
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_000000014357A060(&pArg1->nD8), "m_downloads.IsEmpty()");
    if (sub_000000014355F210((Object_14355F210*)pArg1))
    {
        sub_0000000143575F10((Object_143575F10*)pArg1, 2);
        return;
    }
    E8 nLocal1 = (E8)1;
    unsigned char nLocal2 = 0;
    switch ((int)pArg1->n40)
    {
    case 1:
    {
        nLocal1 = (E8)(unsigned char)sub_0000000143576040((Object_143576040*)pArg1, &nLocal2);
        break;
    }
    case 2:
    {
        nLocal1 = (E8)(unsigned char)sub_0000000143576100((Object_143576100*)pArg1, &nLocal2);
        break;
    }
    case 4:
    {
        nLocal1 = (E8)(unsigned char)((Object_143576CA0*)pArg1)->sub_0000000143576CA0();
        break;
    }
    case 0:
    case 3:
    case 5:
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    if (nLocal2)
    {
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT(nLocal1 == E8(), "stageResult == tactResult::Success");
        return;
    }
    if (nLocal1 != E8())
    {
        sub_0000000143575F10((Object_143575F10*)pArg1, (unsigned char)nLocal1);
        return;
    }
    if (pArg1->n40 == (E8)5)
    {
        sub_0000000143575F10((Object_143575F10*)pArg1, 0);
        return;
    }
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 != (E8)3, "m_stage != tactAsyncFileMakeResidentStage::WaitingForDownloads");
    ((Interface_143575D10*)pArg1->p10->pA00)->vf2((void*)sub_0000000143575CC0, pArg1);
}
