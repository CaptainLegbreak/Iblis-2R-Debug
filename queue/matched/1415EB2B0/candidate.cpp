// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1415EC9C0;
struct UISystem;
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x97];
};
struct Object_1415EC9C0
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
    char _unk0x55C[0x5D4];
    unsigned char nB30;                     // 0xB30
    char _unk0xB31[0x87];
    unsigned char nBB8;                     // 0xBB8
    char _unk0xBB9[0x97];
    UISystem atC50[1];                      // 0xC50
    char _unk0xD70[0x7E0];
    int n1550;                              // 0x1550
    char _unk0x1554[0x170];
    int n16C4;                              // 0x16C4
    char _unk0x16C8[0xC0];
    unsigned char an1788[1];                // 0x1788
};

void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140699710(void*);   // 0x0000000140699710
int sub_00000001415EC9C0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EC9C0
bool sub_00000001415EE110(D2AssertSite*, const char*, int const&);   // 0x00000001415EE110

// 0x00000001415EB2B0
void sub_00000001415EB2B0(Object_1415EC9C0* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = pArg1->n16C4;
    if (nArg2 == -1)
        pArg1->n16C4 = -1;
    else
    {
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
        D2_ASSERT_ARGS(nArg2 >= 0 && nArg2 < pArg1->n558, "(tabIndex >= 0 && tabIndex < m_tabCount)", "\"Tab index %d out of range.\"", sub_00000001415EE110, "Tab index %d out of range.", nArg2);
        if (pArg1->n16C4 != nArg2 || !pArg1->an1788[pArg1->n16C4])
            pArg1->n16C4 = sub_00000001415EC9C0(pArg1, nArg2, pArg1->n16C4 < nArg2 ? true : false);
    }
    if (pArg1->n16C4 != nLocal1)
    {
        if (nArg3)
            sub_0000000140601530(pArg1->n1550, nullptr, 0, 0, 0);
        if ((sub_0000000140699710(&pArg1->nB30) ? true : false) && (sub_0000000140699710(&pArg1->nBB8) ? true : false))
        {
            void* pLocal2 = &pArg1->nB30;
            sub_000000014040CB30(pLocal2, &pArg1->n16C4);
            ((UISystem*)(&pArg1->nB30))->Broadcast();
        }
        if (pArg1->n16C4 != -1 && (sub_0000000140699710(&pArg1->atC50[pArg1->n16C4]) ? true : false) && (sub_0000000140699710(&pArg1->atC50[pArg1->n16C4].n88) ? true : false))
            (&pArg1->atC50[pArg1->n16C4])->Broadcast();
    }
}
