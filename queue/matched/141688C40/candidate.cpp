// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

struct Object_141689270_1;
struct Object_141689270_1
{
    char _unk0x00[0xE0];
    int nE0;                                // 0xE0
    char _unk0xE4[0x34];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x150];
    unsigned char n269;                     // 0x269
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
bool sub_0000000141689270(Object_141689270_1*, int);   // 0x0000000141689270

// 0x0000000141688C40
void sub_0000000141688C40(Object_141689270_1* pArg1, int nArg2)
{
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(GetGeneratedItemCount(pArg1) > 0, "GetGeneratedItemCount() > 0", "Trying to set selector on empty recycler list");
    int nLocal1 = 0;
    switch (nArg2)
    {
    case 0:
    case 2:
        nLocal1 = sub_0000000140561820(&pArg1->n118) ? *(int*)sub_00000001405628F0(&pArg1->n118) - 1 : GetGeneratedItemCount(pArg1) - 1;
        break;
    case 1:
    case 3:
        nLocal1 = sub_0000000140561820(&pArg1->n118) ? *(int*)sub_00000001405628F0(&pArg1->n118) + 1 : 0;
    }
    if (!pArg1->n269 && pArg1->nE0 == 2)
    {
        bool bLocal2 = false;
        if (nLocal1 < 0)
            bLocal2 = sub_0000000141689270(pArg1, 0);
        else if (nLocal1 >= GetGeneratedItemCount(pArg1))
            bLocal2 = sub_0000000141689270(pArg1, 1);
        if (!bLocal2)
        {
            int nLocal3 = GetGeneratedItemCount(pArg1) - 1;
            int nLocal4 = 0;
            nLocal1 = *(int*)sub_0000000140352A80(&nLocal1, &nLocal4, &nLocal3);
            sub_00000001416872D0(pArg1, nLocal1, 0, 2);
        }
        return;
    }
    if (nLocal1 < 0)
        nLocal1 = GetGeneratedItemCount(pArg1) - 1;
    else if (nLocal1 >= GetGeneratedItemCount(pArg1))
        nLocal1 = 0;
    sub_00000001416872D0(pArg1, nLocal1, 0, 2);
}
