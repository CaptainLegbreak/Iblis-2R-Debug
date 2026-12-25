// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435B7CC0;
struct Object_1435B7CC0_1;
struct Object_1435B7CC0_2;
struct Object_1435B7CC0_3;
struct Object_1435B7CC0_4;
struct Object_1435B7CC0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435B7CC0_3
{
    char _unk0x00[0xA00];
    Object_1435B7CC0_4* pA00;               // 0xA00
};
struct Object_1435B7CC0_2
{
    void* _unk0x00[3];
};
struct Object_1435B7CC0_1
{
    char _unk0x00[0x10];
    Object_1435B7CC0_3* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x103];
    int n14C;                               // 0x14C
};
struct Object_1435B7CC0
{
    Object_1435B7CC0_1* p00;                // 0x00
    char _unk0x08[0x5];
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_00000001435745C0(void*, void*);   // 0x00000001435745C0
void sub_00000001435B8350(void*);   // 0x00000001435B8350
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B7CC0
void sub_00000001435B7CC0(Object_1435B7CC0* pArg1, unsigned char nArg2)
{
    if (Byte(nArg2) != Byte(0) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 780, (char const*)"Failed to read base file for patching. Error (%u): %s", nArg2, tactResultString(nArg2));
    Object_1435B7CC0* pLocal1 = pArg1;
    Object_1435B7CC0_1* pLocal2 = pLocal1->p00;
    Object_1435B7CC0_2 tLocal3;
    sub_00000001435745C0(pLocal2, &tLocal3);
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pLocal2->n48) == Byte(4), "self->m_stage == tactAsyncBatchMakeResidentStage::WaitingForPatchBatch");
    --pLocal2->n14C;
    pLocal1->n0D = nArg2;
    pLocal1->n0F = 1;
    if (pLocal1->n0E)
        pLocal2->p10->pA00->Slot2((void*)sub_00000001435B8350, pLocal1);
    sub_00000001435736A0(&tLocal3);
}
