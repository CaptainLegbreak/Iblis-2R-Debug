// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143097970;
struct Object_14309B270;
struct Object_14309B350;
struct Object_143097970
{
    char _unk0x00[0x10];
};
struct Object_14309B350
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};

void sub_000000014099D800(void*, void*);   // 0x000000014099D800
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
bool sub_00000001413E3090(void*);   // 0x00000001413E3090
void* sub_0000000143099F50(void*);   // 0x0000000143099F50
bool sub_000000014309B270(Object_14309B270*);   // 0x000000014309B270
bool sub_000000014309B350(Object_14309B350*);   // 0x000000014309B350
int sub_000000014309B3F0(void*);   // 0x000000014309B3F0
void* sub_000000014309B880(void*);   // 0x000000014309B880
void* sub_000000014309B960(void*);   // 0x000000014309B960
void* sub_000000014309C0B0(void*);   // 0x000000014309C0B0

// 0x0000000143097970
void sub_0000000143097970(Object_14309B350* pArg1)
{
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_TEXT(sub_000000014309B350(pArg1), "IsIndexed()");
    if (sub_000000014309B270((Object_14309B270*)pArg1))
    {
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
        D2_ASSERT_TEXT(sub_00000001413E3090(&pArg1->n68), "m_index.empty()");
        void* pLocal1 = &pArg1->n68;
        sub_000000014099D800(pLocal1, sub_000000014309C0B0(&pArg1->n50));
        int nLocal2 = 0;
        void* pLocal3 = &pArg1->n50;
        Object_143097970* pLocal4 = (Object_143097970*)sub_000000014309B880(pLocal3);
        for (Object_143097970* pLocal5 = (Object_143097970*)sub_000000014309B960(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_143097970* pLocal6 = pLocal4;
            void* pLocal7 = &pArg1->n68;
            sub_0000000140DAA4F0(pLocal7, &nLocal2);
            int nLocal8 = sub_000000014309B3F0(sub_0000000143099F50(pLocal6));
            nLocal2 += nLocal8;
        }
    }
}
