// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14069E520;
struct Object_1415B7850;
struct Object_1415EB530;
struct Object_1415EB530_1;
struct Object_1415EBAC0;
struct Object_1415EC9C0;
struct Object_1415EB530
{
    void* _unk0x00[2];
};
struct Object_1415EB530_1
{
    char _unk0x00[0x8];
    Object_1415EB530 t08;                   // 0x08
};
struct Object_1415EBAC0
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
    char _unk0x55C[0x108];
    int an664[1];                           // 0x664
    char _unk0x668[0x180];
    Object_1415EB530 t7E8;                  // 0x7E8
    char _unk0x7F8[0xECC];
    int n16C4;                              // 0x16C4
    Object_1415B7850* ap16C8[1];            // 0x16C8
    char _unk0x16D0[0x38];
    Object_14069E520* ap1708[1];            // 0x1708
    char _unk0x1710[0x78];
    unsigned char an1788[1];                // 0x1788
    char _unk0x1789[0x7];
    unsigned char an1790[1];                // 0x1790
};
struct Object_1415B7850
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_14069E520
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EBAC0(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EBAC0
void sub_00000001415EBCC0(void*);   // 0x00000001415EBCC0
void sub_00000001415EC550(void*);   // 0x00000001415EC550
int sub_00000001415EC9C0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EC9C0
bool sub_00000001415EE110(D2AssertSite*, const char*, int const&);   // 0x00000001415EE110

// 0x00000001415EB530
void sub_00000001415EB530(Object_1415EBAC0* pArg1, int nArg2, unsigned char nArg3)
{
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
    D2_ASSERT_ARGS(nArg2 >= 0 && nArg2 < pArg1->n558, "tabIndex >= 0 && tabIndex < m_tabCount", "\"Tab index %d out of range.\"", sub_00000001415EE110, "Tab index %d out of range.", nArg2);
    if (pArg1->an1788[nArg2] != nArg3)
    {
        pArg1->an1788[nArg2] = nArg3;
        pArg1->ap16C8[nArg2]->Slot9(*(bool*)&nArg3);
        pArg1->ap1708[nArg2]->Slot9(*(bool*)&nArg3);
        if (!nArg3 && pArg1->an664[nArg2] != -1)
        {
            Object_1415B7850* pLocal1 = pArg1->ap16C8[nArg2];
            sub_00000001415B7850(pLocal1, pArg1->an664[nArg2]);
            Object_1415EB530 tLocal2;
            tLocal2 = pArg1->t7E8;
            ((Object_1415EB530_1*)sub_000000014069E520(pArg1->ap1708[nArg2]))->t08 = tLocal2;
        }
        else
        {
            pArg1->ap16C8[nArg2]->Slot10(*(bool*)&nArg3);
            pArg1->ap1708[nArg2]->Slot10(*(bool*)&nArg3);
        }
        sub_00000001415EBAC0(pArg1, nArg2, pArg1->an1790[nArg2]);
        sub_00000001415EBCC0(pArg1);
        sub_00000001415EC550(pArg1);
        if (nArg2 == pArg1->n16C4 && !nArg3)
            sub_00000001415EB2B0(pArg1, sub_00000001415EC9C0((Object_1415EC9C0*)pArg1, pArg1->n16C4, 1), 0);
    }
}
