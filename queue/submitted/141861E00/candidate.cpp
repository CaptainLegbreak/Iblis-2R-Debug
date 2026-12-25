// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141861E00;
struct Object_141861E00_1;
struct Object_141861E00_2;
struct Object_141861E00_3;
struct Object_141861E00_4;
struct Object_141861E00_5;
struct Object_141861E00_6;
struct Object_141861E00_7;
struct Object_141861E00_8;
struct Object_141861E00_8
{
    char _unk0x00[0x90];
    short n90;                              // 0x90
};
struct Object_141861E00_7
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_141861E00_6
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_141861E00_5
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_141861E00_4
{
    virtual void Slot0();
    virtual void Slot1(void*);
    virtual void Slot2(void*);
};
struct Object_141861E00_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141861E00_2
{
    char _unk0x00[0xB4];
    Object_141861E00_3 atB4[1];             // 0xB4
    char _unk0xC0[0x10];
    short nD0;                              // 0xD0
};
struct Object_141861E00_1
{
    char _unk0x00[0x4D8];
    Object_141861E00_4* p4D8;               // 0x4D8
    char _unk0x4E0[0x24];
    short n504;                             // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                     // 0x628
    char _unk0x629[0xD7];
    unsigned char n700;                     // 0x700
    char _unk0x701[0xEF];
    unsigned char n7F0;                     // 0x7F0
};
struct Object_141861E00
{
    void sub_0000000141861E00(Object_141861E00_1* pArg2);
    int n00;                                // 0x00
    char _unk0x04[0x154];
    int n158;                               // 0x158
    int m_fixtureCount;                     // 0x15C
    int n160;                               // 0x160
    char _unk0x164[0x30];
    int n194;                               // 0x194
};

void* sub_0000000141824C10(void*, int);   // 0x0000000141824C10
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void sub_000000014182F4A0(void*, int);   // 0x000000014182F4A0
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
void sub_0000000141862EB0(void*, void*, int);   // 0x0000000141862EB0
void sub_0000000141894D40(void*, void*);   // 0x0000000141894D40

// 0x0000000141861E00
void Object_141861E00::sub_0000000141861E00(Object_141861E00_1* pArg2)
{
    int nLocal1 = this->n160;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        int nLocal3 = nLocal1 & 1;
        void* pLocal4 = &pArg2->n700;
        Object_141861E00_2* pLocal5 = (Object_141861E00_2*)sub_000000014182F780(pLocal4, nLocal2);
        nLocal1 = pLocal5->atB4[nLocal3].n00;
        if (pArg2->p4D8)
        {
            Object_141861E00_5 tLocal6;
            tLocal6.n06 = pArg2->n504;
            tLocal6.n00 = nLocal2;
            tLocal6.n04 = pLocal5->nD0;
            pArg2->p4D8->Slot2((void*)*(long long*)&tLocal6);
        }
        sub_0000000141894D40(pLocal5, pArg2);
        void* pLocal7 = &pArg2->n700;
        sub_000000014182F4A0(pLocal7, nLocal2);
    }
    this->n160 = -1;
    int nLocal8 = this->n158;
    while (nLocal8 != -1)
    {
        void* pLocal9 = &pArg2->n628;
        int nLocal10 = ((Object_141861E00_6*)sub_00000001418250F0(pLocal9, nLocal8))->n3C;
        if (pArg2->p4D8)
        {
            Object_141861E00_7 tLocal11;
            tLocal11.n06 = pArg2->n504;
            tLocal11.n00 = nLocal8;
            void* pLocal12 = &pArg2->n628;
            tLocal11.n04 = ((Object_141861E00_8*)sub_00000001418250F0(pLocal12, nLocal8))->n90;
            pArg2->p4D8->Slot1((void*)*(long long*)&tLocal11);
        }
        sub_0000000141862EB0(this, pArg2, nLocal8);
        nLocal8 = nLocal10;
    }
    this->n158 = -1;
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT(m_fixtureCount == 0);
    if (this->n194 != -1)
    {
        void* pLocal13;
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(*(int*)(pLocal13 = &pArg2->n7F0, sub_0000000141824C10(pLocal13, this->n194)) == this->n00, "world.m_awakeBodies[m_awakeIndex] == m_index");
        void* pLocal14 = &pArg2->n7F0;
        *(int*)sub_0000000141824C10(pLocal14, this->n194) = -1;
        this->n194 = -1;
    }
}
