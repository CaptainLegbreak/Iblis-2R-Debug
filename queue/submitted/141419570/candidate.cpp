// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_141419570;
struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_141419570
{
    char _unk0x00[0x110];
};

extern unsigned char g_000000014AA5ADDC;   // 0x000000014AA5ADDC
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001403B54D0(void*, void*);   // 0x00000001403B54D0
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
bool sub_000000014141AC90(D2AssertSite*, const char*, void* const&);   // 0x000000014141AC90
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here

// 0x0000000141419570
void* sub_0000000141419570(void* pArg1, void* pArg2)
{
    Object_141419570 tLocal1;
    sub_0000000140490970(&tLocal1, pArg2);
    sub_00000001403B54D0(&tLocal1, g_000000014AA5ADDC ? (void*)".lowend.sprite" : (void*)".sprite");
    void* pLocal2 = nullptr;
    sub_00000001419A91C0_Object* pLocal3 = (sub_00000001419A91C0_Object*)FOpenFile(&tLocal1, 1);
    if (pLocal3)
    {
        void* pLocal4 = sub_00000001419A91C0(pLocal3);
        if (pLocal4)
        {
            sub_0000000140486560(pArg1, pLocal4);
            void* pLocal5 = sub_000000014039A0F0(pArg1);
            void* pLocal6 = sub_0000000140AEC9F0(pArg1, nullptr);
            FReadFile((Object_1419A8F70_1*)pLocal3, pLocal6, pLocal5, nullptr);
            pLocal2 = sub_0000000140AEC9F0(pArg1, nullptr);
        }
        sub_00000001419A8F50(pLocal3);
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp"
        D2_ASSERT_ARGS(pLocal2, "retVal", "\"0-byte sprite found, you can try to fix the source data or delete the .sprite and re-run the data build %s\"", sub_000000014141AC90, "0-byte sprite found, you can try to fix the source data or delete the .sprite and re-run the data build %s", pArg2);
    }
    return pLocal2;
}
