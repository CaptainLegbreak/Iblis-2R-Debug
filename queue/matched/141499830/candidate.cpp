// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141499830;
struct Object_141499830_1;
struct Object_141499830_2;
struct Object_141499830_2
{
    char _unk0x00[0x84];
};
struct Object_141499830_1
{
    void* _unk0x00[3];
};
struct Object_141499830
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_00000001406E33E0(void*, void*);   // 0x00000001406E33E0
void sub_00000001406E4AA0(void*);   // 0x00000001406E4AA0
void* sub_00000001406E61E0(void*, void*);   // 0x00000001406E61E0
bool sub_00000001406E6630(void*);   // 0x00000001406E6630
void* sub_00000001406E6690(void*);   // 0x00000001406E6690
void* sub_00000001406ED0D0(void*);   // 0x00000001406ED0D0
void* sub_00000001414999C0(void*);   // 0x00000001414999C0

// 0x0000000141499830
unsigned char sub_0000000141499830(Object_141499830* pArg1, unsigned int nArg2, Object_141499830_2* pArg3)
{
    if (nArg2 >= 0 && (unsigned long long)nArg2 < (unsigned long long)sub_00000001406ED0D0(&pArg1->n40))
    {
        void* pLocal1 = &pArg1->n40;
        Object_141499830_1 tLocal2;
        sub_00000001406E33E0(&tLocal2, sub_00000001406E61E0(pLocal1, (void*)(unsigned long long)nArg2));
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\animation_event.h"
        D2_ASSERT_TEXT(sub_00000001406E6630(&tLocal2), "param");
        *pArg3 = *(Object_141499830_2*)sub_00000001414999C0(sub_00000001406E6690(&tLocal2));
        unsigned char nLocal3 = 1;
        sub_00000001406E4AA0(&tLocal2);
        return nLocal3;
    }
    return 0;
}
