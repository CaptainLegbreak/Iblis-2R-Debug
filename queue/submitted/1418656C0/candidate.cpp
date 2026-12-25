// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    dm_nullIndex = -1,
};
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141839DA0;
struct Object_141839DA0_1;
struct Object_1418656C0;
struct Object_1418656C0_1;
struct Object_1418656C0_2;
struct Object_1418656C0_3;
struct Object_1418656C0_4;
struct Object_1418656C0_5;
struct Object_1418656C0_5
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418656C0_4
{
    char _unk0x00[0x40];
};
struct Object_1418656C0_3
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};
struct Object_1418656C0_2
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_1418656C0_1
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418656C0
{
    void sub_00000001418656C0(Object_141839DA0_1* pArg2, unsigned char nArg3);
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x147];
    int n158;                               // 0x158
    char _unk0x15C[0x38];
    int m_awakeIndex;                       // 0x194
    char _unk0x198[0x14];
    char c1AC;                              // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                     // 0x1AE
    unsigned char n1AF;                     // 0x1AF
    char _unk0x1B0[0x6];
    unsigned char n1B6;                     // 0x1B6
};
struct Object_141837540_3
{
    void* _unk0x00[8];
};
struct Object_141839DA0_1
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x127];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x1C7];
    unsigned char n7F0;                     // 0x7F0
};
struct Object_141839DA0
{
    void sub_0000000141839DA0(Object_141839DA0_1*, void*, int);   // 0x0000000141839DA0
};

void* sub_0000000141824C10(void*, int);   // 0x0000000141824C10
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
int sub_000000014182FC60(void*);   // 0x000000014182FC60
int sub_0000000141833380(void*, void*);   // 0x0000000141833380
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_0000000141839730(void*, void*);   // 0x0000000141839730
void sub_0000000141839E60(void*, void*);   // 0x0000000141839E60

// 0x00000001418656C0
void Object_1418656C0::sub_00000001418656C0(Object_141839DA0_1* pArg2, unsigned char nArg3)
{
    if (nArg3 == this->n1AF)
        return;
    this->n1AF = nArg3;
    if (nArg3)
    {
        void* pLocal2;
        for (int nLocal1 = this->n158; nLocal1 != -1; pLocal2 = &pArg2->n628, nLocal1 = ((Object_1418656C0_1*)sub_00000001418250F0(pLocal2, nLocal1))->n3C)
        {
            void* pLocal3;
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT_TEXT(((Object_1418656C0_2*)(pLocal3 = &pArg2->n628, sub_00000001418250F0(pLocal3, nLocal1)))->n30 == -1, "world.m_fixtures[i].m_contactListKey == dm_nullIndex");
            int nLocal4;
            if (!this->c1AC)
                nLocal4 = 2;
            else if (this->c1AC == 1)
                nLocal4 = 1;
            else
                nLocal4 = 0;
            void* pLocal5 = &pArg2->n628;
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT_TEXT(((Object_1418656C0_3*)sub_00000001418250F0(pLocal5, nLocal1))->n8C == -1, "world.m_fixtures[i].m_proxyId == dm_nullIndex");
            Object_1418656C0_4 tLocal6;
            Object_141837540_3 tLocal7;
            tLocal6 = *(Object_1418656C0_4*)sub_0000000141837540(&tLocal7, (Object_141837540_1*)(&this->n10));
            void* pLocal8 = &pArg2->n628;
            Object_141839DA0* pLocal9 = (Object_141839DA0*)sub_00000001418250F0(pLocal8, nLocal1);
            pLocal9->sub_0000000141839DA0(pArg2, &tLocal6, nLocal4);
        }
        pArg2->n500 = 1;
        if (this->n1AE && !this->n1B6)
        {
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT(m_awakeIndex == dm_nullIndex);
            this->m_awakeIndex = sub_000000014182FC60(&pArg2->n7F0);
            void* pLocal10 = &pArg2->n7F0;
            sub_0000000141833380(pLocal10, &this->n00);
        }
        return;
    }
    void* pLocal12;
    for (int nLocal11 = this->n158; nLocal11 != -1; pLocal12 = &pArg2->n628, nLocal11 = ((Object_1418656C0_5*)sub_00000001418250F0(pLocal12, nLocal11))->n3C)
    {
        void* pLocal13 = &pArg2->n628;
        void* pLocal14 = sub_00000001418250F0(pLocal13, nLocal11);
        sub_0000000141839730(pLocal14, pArg2);
        void* pLocal15 = &pArg2->n628;
        void* pLocal16 = sub_00000001418250F0(pLocal15, nLocal11);
        sub_0000000141839E60(pLocal16, pArg2);
    }
    if (this->m_awakeIndex != -1)
    {
        void* pLocal17;
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(*(int*)(pLocal17 = &pArg2->n7F0, sub_0000000141824C10(pLocal17, this->m_awakeIndex)) == this->n00, "world.m_awakeBodies[m_awakeIndex] == m_index");
        void* pLocal18 = &pArg2->n7F0;
        *(int*)sub_0000000141824C10(pLocal18, this->m_awakeIndex) = -1;
        this->m_awakeIndex = -1;
    }
}
