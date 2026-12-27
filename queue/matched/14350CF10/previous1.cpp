// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350C9A0_1;
struct Object_1435154C0;
struct Object_1435154C0_1;
struct Object_14350C9A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x50B4];
    Object_1435154C0* ap50B8[1];            // 0x50B8
};

void sub_000000014350C9A0(Object_14350C9A0_1*, int);   // 0x000000014350C9A0
void sub_000000014350CAA0(void*, unsigned char);   // 0x000000014350CAA0
int sub_0000000143514E30(void*, void*);   // 0x0000000143514E30
void sub_00000001435154C0(Object_1435154C0_1*, Object_1435154C0*);   // 0x00000001435154C0
int sub_0000000143515790(void*, int, int);   // 0x0000000143515790

// 0x000000014350CF10
void* sub_000000014350CF10(Object_14350C9A0_1* pArg1, unsigned char* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 == 0)
        return nullptr;
    unsigned char nLocal1 = sub_0000000143515790(pArg4, 8, 255);
    sub_000000014350CAA0(pArg1, nLocal1);
    pArg1->n00 = !nLocal1 ? 1 : 0;
    unsigned char* pLocal2 = pArg2;
    for (;;)
    {
        int nLocal3 = sub_0000000143514E30(pArg1, pArg4);
        if (nLocal3 == 257)
        {
            nLocal3 = sub_0000000143515790(pArg4, 8, 255);
            sub_000000014350C9A0(pArg1, nLocal3);
            if (pArg1->n00 == 0)
                sub_00000001435154C0((Object_1435154C0_1*)pArg1, pArg1->ap50B8[nLocal3]);
        }
        if (nLocal3 == 256)
            break;
        *pLocal2 = (unsigned char)nLocal3;
        ++pLocal2;
        --nArg3;
        if (nArg3 == 0)
        {
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pLocal2 >= pArg2, "((LPBYTE)currdest) >= ((LPBYTE)dest)");
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)pLocal2 - (long long)pArg2 <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)currdest)-((LPBYTE)dest))) <= 0x7FFFFFFF");
            return (void*)((long long)pLocal2 - (long long)pArg2);
        }
        if (pArg1->n00 != 0)
            sub_00000001435154C0((Object_1435154C0_1*)pArg1, pArg1->ap50B8[nLocal3]);
    }
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT(pLocal2 >= pArg2, "((LPBYTE)currdest) >= ((LPBYTE)dest)");
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)pLocal2 - (long long)pArg2 <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)currdest)-((LPBYTE)dest))) <= 0x7FFFFFFF");
    return (void*)((long long)pLocal2 - (long long)pArg2);
}
