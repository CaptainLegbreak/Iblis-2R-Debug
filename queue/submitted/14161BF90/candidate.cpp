// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001415B31B0(D2AssertSite*, const char*, ...);   // 0x00000001415B31B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001415B31B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140FB2290;
struct UISystem;
struct Object_140FB2290
{
    char _unk0x00[0x7D8];
    unsigned char an7D8[1];                 // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    char _unk0x7F0[0xB8];
    unsigned char n8A8;                     // 0x8A8
    char _unk0x8A9[0x1C7];
    unsigned char nA70;                     // 0xA70
    unsigned char nA71;                     // 0xA71
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513000(void*, int);   // 0x0000000140513000
void sub_000000014161B270(void*, int);   // 0x000000014161B270
bool sub_000000014161B6D0(void*);   // 0x000000014161B6D0
unsigned char sub_000000014161C1A0(Object_140FB2290*, unsigned char);   // 0x000000014161C1A0
int sub_000000014161C250(void*, int);   // 0x000000014161C250

// 0x000000014161BF90
void sub_000000014161BF90(Object_140FB2290* pArg1, unsigned char nArg2)
{
    if (!sub_000000014161B6D0(pArg1) && pArg1->an7D8[pArg1->n7EC])
        return;
    if (pArg1->nA71 && (nArg2 && !sub_000000014161C1A0(pArg1, 1) || !nArg2 && !sub_000000014161C1A0(pArg1, 0)))
        return;
    int nLocal1 = nArg2 ? 1 : -1;
    int nLocal2 = pArg1->n7EC;
    int nLocal3 = nLocal2 + nLocal1;
    for (int nLocal4 = 0; nLocal4 < pArg1->n7E8; ++nLocal4)
    {
        if (pArg1->nA70)
            nLocal2 = sub_000000014161C250(pArg1, nLocal2 + nLocal1);
        else if (nLocal3 >= 0 && nLocal3 <= pArg1->n7E8 - 1)
            nLocal2 = nLocal3;
        if (pArg1->an7D8[nLocal2])
        {
            sub_000000014161B270(pArg1, nLocal2);
            void* pLocal5 = sub_0000000140512880();
            int nLocal6 = sub_0000000140367E00();
            sub_0000000140513000(pLocal5, nLocal6);
            void* pLocal7 = &pArg1->n8A8;
            sub_000000014040CB30(pLocal7, &pArg1->n7EC);
            ((UISystem*)(&pArg1->n8A8))->Broadcast();
            return;
        }
    }
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_MESSAGE(false, "Unreachable, reaching here would mean Enabled() is true, but there are somehow no active states");
}
