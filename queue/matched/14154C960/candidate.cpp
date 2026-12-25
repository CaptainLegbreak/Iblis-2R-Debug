// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14154C960;
struct Object_14154C960_1;
struct Object_14154C960_2;
struct Object_14154C960_3;
struct Object_14154C960_3
{
    void* _unk0x00[2];
};
struct Object_14154C960_2
{
    Object_14154C960_2* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    long long n30;                          // 0x30
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    long long n50;                          // 0x50
    long long n58;                          // 0x58
    long long n60;                          // 0x60
    long long n68;                          // 0x68
    long long n70;                          // 0x70
    long long n78;                          // 0x78
    long long n80;                          // 0x80
    long long n88;                          // 0x88
    long long n90;                          // 0x90
    long long n98;                          // 0x98
    long long nA0;                          // 0xA0
    long long nA8;                          // 0xA8
    long long nB0;                          // 0xB0
    long long nB8;                          // 0xB8
    long long nC0;                          // 0xC0
    long long nC8;                          // 0xC8
    char _unk0xD0[0x36];
    unsigned short n106;                    // 0x106
    char _unk0x108[0x6];
    short n10E;                             // 0x10E
    short n110;                             // 0x110
    char _unk0x112[0xE];
    int n120;                               // 0x120
    int n124;                               // 0x124
    unsigned char n128;                     // 0x128
};
struct Object_14154C960_1
{
    char _unk0x00[0xD0];
    Object_14154C960_2* pD0;                // 0xD0
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    char _unk0xE8[0x1A8];
    Object_14154C960_2* p290;               // 0x290
};
struct Object_14154C960
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_000000014149D2A0();   // 0x000000014149D2A0
void* sub_000000014154E5A0(void*, void*, void*);   // 0x000000014154E5A0
int sub_000000014154F2D0(void*, void*);   // 0x000000014154F2D0
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300

// 0x000000014154C960
bool sub_000000014154C960(Object_14154C960_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014054A7C0(sub_000000014049A420(pArg3));
    Object_14154C960* pLocal2 = (Object_14154C960*)sub_000000014149D2A0();
    pArg1->p290 = (Object_14154C960_2*)pLocal2->Slot1(pLocal1, 16);
    void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg3));
    Object_14154C960_2* pLocal4 = pArg1->p290;
    memcpy(pLocal4, pLocal3, (unsigned long long)pLocal1);
    sub_0000000143700300(pArg1->p290, pArg2, (void*)"ClothAsset");
    Object_14154C960_2* pLocal5 = pArg1->p290;
    pArg1->nE4 = pArg1->p290->n120;
    pArg1->nE0 = pArg1->p290->n124;
    pArg1->pD8 = &pArg1->p290->n128;
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsClothAsset.cpp"
    D2_ASSERT_TEXT(pLocal5->p00 < pLocal5, "(uintptr_t)data->bindVertices < uintptr_t(data)");
    pLocal5->p00 = (Object_14154C960_2*)((long long)pLocal5 + (long long)pLocal5->p00);
    pLocal5->n08 = (long long)pLocal5 + pLocal5->n08;
    pLocal5->n10 = (long long)pLocal5 + pLocal5->n10;
    pLocal5->n18 = (long long)pLocal5 + pLocal5->n18;
    pLocal5->n20 = (long long)pLocal5 + pLocal5->n20;
    pLocal5->n28 = (long long)pLocal5 + pLocal5->n28;
    pLocal5->n30 = (long long)pLocal5 + pLocal5->n30;
    pLocal5->n38 = (long long)pLocal5 + pLocal5->n38;
    pLocal5->n40 = (long long)pLocal5 + pLocal5->n40;
    pLocal5->n48 = (long long)pLocal5 + pLocal5->n48;
    pLocal5->n50 = (long long)pLocal5 + pLocal5->n50;
    pLocal5->n58 = (long long)pLocal5 + pLocal5->n58;
    pLocal5->n60 = (long long)pLocal5 + pLocal5->n60;
    pLocal5->n68 = (long long)pLocal5 + pLocal5->n68;
    pLocal5->n70 = (long long)pLocal5 + pLocal5->n70;
    pLocal5->n78 = (long long)pLocal5 + pLocal5->n78;
    pLocal5->n90 = (long long)pLocal5 + pLocal5->n90;
    pLocal5->n98 = (long long)pLocal5 + pLocal5->n98;
    pLocal5->nA0 = (long long)pLocal5 + pLocal5->nA0;
    pLocal5->nA8 = (long long)pLocal5 + pLocal5->nA8;
    if (pLocal5->n10E)
        pLocal5->nB0 = (long long)pLocal5 + pLocal5->nB0;
    else
        pLocal5->nB0 = 0;
    if (pLocal5->n110)
        pLocal5->nB8 = (long long)pLocal5 + pLocal5->nB8;
    else
        pLocal5->nB8 = 0;
    if (pLocal5->n106)
    {
        pLocal5->n80 = (long long)pLocal5 + pLocal5->n80;
        pLocal5->n88 = (long long)pLocal5 + pLocal5->n88;
    }
    else
    {
        pLocal5->n80 = 0;
        pLocal5->n88 = 0;
    }
    pLocal5->nC0 = (long long)pLocal5 + pLocal5->nC0;
    pLocal5->nC8 = (long long)pLocal5 + pLocal5->nC8;
    Object_14154C960_3 tLocal6;
    sub_000000014154E5A0(&tLocal6, pArg1, pArg3);
    sub_000000014154F2D0(&tLocal6, pLocal5->p00);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n08);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n10);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n18);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n20);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n28);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n30);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n38);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n40);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n48);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n50);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n58);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n60);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n68);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n70);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n78);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n90);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n98);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->nA0);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->nA8);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->nB0);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->nB8);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->nC0);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->nC8);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n80);
    sub_000000014154F2D0(&tLocal6, (void*)pLocal5->n88);
    pArg1->pD0 = pLocal5;
    return sub_000000014154FB30(pArg1);
}
