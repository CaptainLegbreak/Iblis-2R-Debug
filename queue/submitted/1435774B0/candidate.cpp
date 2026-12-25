// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435774B0;
struct Object_1435774B0_1;
struct Object_1435774B0_2;
struct Object_1435774B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435774B0_1
{
    char _unk0x00[0xA00];
    Object_1435774B0_2* pA00;               // 0xA00
};
struct Object_1435774B0
{
    char _unk0x00[0x10];
    Object_1435774B0_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x70];
    bool bB1;                               // 0xB1
    char _unk0xB2[0x26];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x97];
    unsigned char n170;                     // 0x170
};

bool sub_000000014352CA50(void*, void*, void*);   // 0x000000014352CA50
void sub_0000000143575CC0(void*);   // 0x0000000143575CC0
void* sub_0000000143579390(void*, unsigned int);   // 0x0000000143579390
void sub_0000000143579E80(void*, void*);   // 0x0000000143579E80
void sub_0000000143579EC0(void*, unsigned int);   // 0x0000000143579EC0
bool sub_000000014357A060(void*);   // 0x000000014357A060
int sub_000000014357A110(void*);   // 0x000000014357A110

// 0x00000001435774B0
void sub_00000001435774B0(Object_1435774B0* pArg1, void* pArg2, void* pArg3)
{
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(3), "m_stage == tactAsyncFileMakeResidentStage::WaitingForDownloads");
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(!sub_000000014357A060(&pArg1->nD8), "!m_downloads.IsEmpty()");
    bool bLocal1 = sub_000000014352CA50(pArg1->p10, pArg3, nullptr);
    if (Byte(bLocal1) == Byte(11) || Byte(bLocal1) == Byte(10))
        pArg1->bB1 = bLocal1;
    unsigned char found = 0;
    for (unsigned int nLocal2 = 0; nLocal2 < sub_000000014357A110(&pArg1->n170); ++nLocal2)
    {
        if (*(void**)sub_0000000143579390(&pArg1->n170, nLocal2) == pArg2)
        {
            found = 1;
            sub_0000000143579EC0(&pArg1->n170, nLocal2);
            break;
        }
    }
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT(found);
    sub_0000000143579E80(&pArg1->nD8, pArg2);
    if (sub_000000014357A060(&pArg1->nD8))
    {
        pArg1->n40 = 4;
        pArg1->p10->pA00->Slot2((void*)sub_0000000143575CC0, pArg1);
    }
}
