// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435AA580;
struct Object_1435AA580_1;
struct Object_1435AA580_1
{
    char _unk0x00[0x100];
};
struct Object_1435AA580
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    void* pB8;                              // 0xB8
};

extern void* g_00000001482285C8;   // 0x00000001482285C8
int sub_0000000143537270(void*);   // 0x0000000143537270
void* sub_00000001435AB4D0(void*, unsigned char*);   // 0x00000001435AB4D0
void sub_0000000143661410(void*);   // 0x0000000143661410
bool sub_0000000143661F30(void*, void*, void*);   // 0x0000000143661F30
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435AA580
bool sub_00000001435AA580(Object_1435AA580* pArg1)
{
#line 467 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(4), "tactAsyncConfigReadStage::WritePending == m_stage");
    int nLocal1 = 0;
    bool bLocal2 = sub_0000000143661F30(*pArg1->p10, pArg1->pB8, &nLocal1);
    sub_0000000143661410(&pArg1->n98);
    pArg1->pB8 = g_00000001482285C8;
    if (Byte(bLocal2) != Byte(0) || nLocal1 != sub_0000000143537270(&pArg1->nA0))
    {
        Object_1435AA580_1 tLocal3;
        sub_00000001435AB4D0(&tLocal3, (unsigned char*)(&bLocal2));
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 478, (char const*)"Failed to write config. Error (%u): %s", bLocal2, &tLocal3);
        return true;
    }
    pArg1->n40 = 5;
    return false;
}
