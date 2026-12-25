// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141820BE0;
struct Object_141820BE0_1;
struct Object_14182FD20;
struct Object_141832510;
struct Object_141820BE0_1
{
    Object_141832510* p00;                  // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
};
struct Object_141820BE0
{
    char _unk0x00[0x20];
};
struct Object_14182FD20
{
    char _unk0x00[0x410];
};
struct Object_141832510
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
    char _unk0x28[0x4];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
};

void* sub_0000000141823730(void*);   // 0x0000000141823730
void sub_0000000141824AD0(void*);   // 0x0000000141824AD0
int sub_000000014182FD20(Object_14182FD20*);   // 0x000000014182FD20
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
bool sub_0000000141833020(void*);   // 0x0000000141833020
int sub_0000000141833170(void*);   // 0x0000000141833170
void sub_0000000141833200(void*, void*);   // 0x0000000141833200
void sub_0000000141833820(void**, void*, int, void*);   // 0x0000000141833820
bool sub_00000001418376D0(void*, void*);   // 0x00000001418376D0

// 0x0000000141820BE0
void sub_0000000141820BE0(Object_141820BE0_1* pArg1, void* pArg2, Object_141820BE0* pArg3)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\dynamic_tree.h"
    D2_ASSERT_TEXT(sub_0000000141833020(pArg3), "aabb.IsValid()");
    Object_141820BE0 tLocal1;
    tLocal1 = *pArg3;
    if (pArg1->n14 == -1)
        return;
    int nLocal2 = 256;
    Object_14182FD20 tLocal3;
    sub_0000000141823730(&tLocal3);
    sub_0000000141833200(&tLocal3, &pArg1->n14);
    Object_141832510* pLocal4 = pArg1->p00;
    while (sub_000000014182FD20(&tLocal3) > 0)
    {
        int nLocal5 = sub_0000000141833170(&tLocal3);
        Object_141832510* pLocal6 = &pLocal4[nLocal5];
        if (sub_00000001418376D0(&pLocal6->n00, &tLocal1))
        {
            if (sub_0000000141832510(pLocal6))
                sub_0000000141833820((void**)pArg2, pArg1, nLocal5, pLocal6->p20);
            else
            {
                sub_0000000141833200(&tLocal3, &pLocal6->n2C);
                sub_0000000141833200(&tLocal3, &pLocal6->n30);
            }
        }
    }
    sub_0000000141824AD0(&tLocal3);
}
