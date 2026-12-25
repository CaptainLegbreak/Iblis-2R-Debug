// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1405CA830;
struct Object_1405CA830_1;
struct Object_1405CA830_2;
struct Object_1405CA830_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1405CA830_1
{
    void* _unk0x00[3];
};
struct Object_1405CA830
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_000000014059D190(unsigned char);   // 0x000000014059D190
bool sub_00000001405C2420(void*, void*);   // 0x00000001405C2420
void* sub_00000001405C25F0(void*);   // 0x00000001405C25F0
void* sub_00000001405CE750(void*, void*);   // 0x00000001405CE750
void* sub_00000001405CE7F0(void*, void*, void*);   // 0x00000001405CE7F0
void sub_0000000143781D40(char const*);   // 0x0000000143781D40

// 0x00000001405CA830
void sub_00000001405CA830(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1405CA830 tLocal2;
    sub_00000001405CE7F0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_1405CA830_1 tLocal4;
    if (sub_00000001405C2420(&tLocal2, sub_00000001405CE750(pLocal3, &tLocal4)))
    {
        sub_000000014038C0B0(&((Object_1405CA830_2*)sub_00000001405C25F0(&tLocal2))->n28);
        return;
    }
    Buffer tLocal5;
    InlineString16(&tLocal5);
    sub_00000001403814D0(&tLocal5, (char const*)"*** Unknown Test Case: %s (Aborting) ***\n", sub_000000014033DC20(pArg2));
    sub_0000000143781D40((char const*)sub_000000014033DC20(&tLocal5));
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessBVTCore.cpp"
    D2_ASSERT_TEXT(!"Unknown test case", "!\"Unknown test case\"");
    sub_000000014059D190(1);
    FreeBuffer(tLocal5);
}
