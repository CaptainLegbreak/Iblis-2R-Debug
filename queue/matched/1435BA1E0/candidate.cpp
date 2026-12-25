// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
typedef void (*Fn_1435BA1E0)(void*, int);
struct Object_1435BA1E0;
struct Object_1435BA1E0_1;
struct Object_1435BA1E0_2;
struct Object_1435BA1E0_3;
struct Object_1435BA1E0_4;
struct Object_1435BA1E0_5;
struct Object_1435BA1E0_5
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435BA1E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435BA1E0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1435BA1E0_2
{
    void* _unk0x00[2];
};
struct Object_1435BA1E0_1
{
    char _unk0x00[0x10];
    Object_1435BA1E0_5* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x57];
    Fn_1435BA1E0 pA0;                       // 0xA0
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
    char _unk0xB4[0x4C];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x47];
    int n148;                               // 0x148
    char _unk0x14C[0x3C];
    unsigned char n188;                     // 0x188
};
struct Object_1435BA1E0
{
    Object_1435BA1E0_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
};

void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_00000001435745C0(void*, void*);   // 0x00000001435745C0
void sub_0000000143586E80(void*, int);   // 0x0000000143586E80
void sub_00000001435BA360(void*);   // 0x00000001435BA360
void sub_00000001435C0F50(void*);   // 0x00000001435C0F50
void* sub_00000001435C4890(void*, unsigned int);   // 0x00000001435C4890
void* sub_00000001435C4970(void*, unsigned int);   // 0x00000001435C4970
void* sub_00000001435C8140(void*, void*);   // 0x00000001435C8140

// 0x00000001435BA1E0
void sub_00000001435BA1E0(Object_1435BA1E0* pArg1, unsigned char nArg2, void* pArg3, unsigned int nArg4)
{
    Object_1435BA1E0* pLocal1 = pArg1;
    Object_1435BA1E0_1* pLocal2 = pLocal1->p00;
    Object_1435BA1E0_2 tLocal3;
    sub_00000001435745C0(pLocal2, &tLocal3);
#line 1346 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pLocal2->n48) == Byte(7), "self.m_stage == tactAsyncBatchMakeResidentStage::WaitingForFileBatch");
    Object_1435BA1E0_3* pLocal4 = (Object_1435BA1E0_3*)sub_00000001435C4970(&((Object_1435BA1E0_4*)sub_00000001435C4890(&pLocal2->n100, pLocal2->nB0))->n10, pLocal1->n08);
    if (nArg4 > 0 || Byte(nArg2) == Byte(14))
    {
        if (0)
            sub_00000001435C0F50(&pArg3);
        if (nArg4 > 0)
            sub_0000000143586E80(sub_000000014355F1B0(&pLocal2->p10->n450), pLocal1->n18);
        sub_00000001435C8140(&pLocal2->n188, pLocal4);
    }
    if (Byte(nArg2) == Byte(0) && pLocal2->pA0)
        pLocal2->pA0(pLocal2->pA8, pLocal4->n10);
    --pLocal2->n148;
    sub_00000001435BA360(pLocal2);
    sub_00000001435736A0(&tLocal3);
}
