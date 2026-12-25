// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_141149650;
struct Object_141149650_1;
struct Object_141149650_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141149650
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
bool sub_0000000141254770(void*, int);   // 0x0000000141254770
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void sub_0000000142EB5450(void*, float);   // 0x0000000142EB5450

// 0x0000000141149650
void sub_0000000141149650(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
#line 4879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg2, nullptr), "instance != nullptr");
    int nLocal1 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
    Object_141149650* pLocal2 = (Object_141149650*)sub_00000001406E0F70(pArg3, nLocal1);
    if (pLocal2)
    {
        void* pLocal3 = &pLocal2->n08;
        sub_0000000142EB5450(pLocal3, fArg4);
        void* pLocal4 = sub_000000014128CA60(pArg3, nLocal1);
        if (pLocal4)
        {
            void* pLocal5 = pLocal4;
            int* pLocal6 = (int*)sub_00000001410784E0(pLocal5);
            for (int* pLocal7 = (int*)sub_000000014107A060(pLocal5); pLocal6 != pLocal7; ++pLocal6)
            {
                int nLocal8 = *pLocal6;
                if (sub_0000000141254770(pArg3, nLocal8))
                {
                    Object_141149650_1* pLocal9 = (Object_141149650_1*)sub_00000001406E0F70(pArg3, nLocal8);
                    if (pLocal9)
                    {
                        void* pLocal10 = &pLocal9->n08;
                        sub_0000000142EB5450(pLocal10, fArg4);
                    }
                }
            }
        }
    }
}
