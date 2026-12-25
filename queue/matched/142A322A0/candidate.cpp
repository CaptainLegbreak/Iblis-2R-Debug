// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A25800;
struct Object_142A28240;
struct Object_142A322A0;
struct Object_142A322A0_1;
struct Object_142A35540;
struct Object_142A322A0_1
{
    void* _unk0x00[3];
};
struct Object_142A322A0
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x27];
    unsigned char n750;                     // 0x750
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000142A25800(Object_142A25800*);   // 0x0000000142A25800
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void* sub_0000000142A34480(void*, void*, void*);   // 0x0000000142A34480
void sub_0000000142A35540(Object_142A35540*, unsigned char);   // 0x0000000142A35540
void sub_0000000142A37C90(void*, void*);   // 0x0000000142A37C90

// 0x0000000142A322A0
void sub_0000000142A322A0(Object_142A322A0* pArg1, Object_142A25800* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n728);
    if (!sub_0000000142A25800(pArg2))
    {
        sub_0000000142A28240((Object_142A28240*)pArg2);
        void* pLocal2 = &pArg1->n750;
        Object_142A322A0_1 tLocal3;
        sub_0000000142A34480(pLocal2, &tLocal3, &pArg2);
        sub_0000000142A35540((Object_142A35540*)pArg2, 1);
        sub_0000000142A37C90(pArg1, pArg2);
    }
    else
    {
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
        D2_ASSERT_TEXT(!"Tried to add a connection already added!", "!\"Tried to add a connection already added!\"");
    }
    sub_0000000141066960(&pLocal1);
}
