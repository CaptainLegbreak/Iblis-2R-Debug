// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    e_maxHorizonCount = 128,
};
struct Object_1418F60F0;
struct Object_1418F60F0_1;
struct Object_1418F60F0_2;
struct Object_1418F60F0_3;
struct Object_1418FBD50;
struct Object_1418FBD50_1;
struct Object_141902580;
struct Object_141902B30;
struct Object_141902B30_1;
struct Object_1418FBD50_1
{
    char _unk0x00[0x20];
    Object_141902B30* p20;                  // 0x20
};
struct Object_1418FBD50
{
    void sub_00000001418FBD50(void* pArg2);
    char _unk0x00[0x48];
    Object_1418F60F0* p48;                  // 0x48
    Object_141902580* ap50[1];              // 0x50
    char _unk0x58[0x3F8];
    int m_horizonCount;                     // 0x450
    char _unk0x454[0x4];
    Object_1418F60F0* ap458[1];             // 0x458
    char _unk0x460[0x854];
    int nCB4;                               // 0xCB4
    int nCB8;                               // 0xCB8
};
struct Object_141902580
{
    char _unk0x00[0x28];
    Object_141902B30_1* p28;                // 0x28
};
struct Object_1418F60F0
{
    char _unk0x00[0x8];
    Object_1418FBD50_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_1418F60F0* p18;                  // 0x18
    Object_1418F60F0* p20;                  // 0x20
};
struct Object_1418F60F0_1
{
    int n00;                                // 0x00
};
struct Object_1418F60F0_2
{
    int n00;                                // 0x00
};
struct Object_1418F60F0_3
{
    int n00;                                // 0x00
};
struct Object_141902B30
{
    char _unk0x00[0x18];
    Object_141902B30* p18;                  // 0x18
    Object_141902B30_1* p20;                // 0x20
};

void sub_00000001418F60F0(Object_1418F60F0*, int, void*, void*, void*, Object_1418F60F0_1*, Object_1418F60F0_2*, Object_1418F60F0_3*);   // 0x00000001418F60F0
void sub_00000001418F61D0(void*);   // 0x00000001418F61D0
void* sub_0000000141901AA0(void*);   // 0x0000000141901AA0
void* sub_0000000141901B50(void*);   // 0x0000000141901B50
void* sub_0000000141902580(Object_141902580*);   // 0x0000000141902580
void* sub_00000001419026C0(void*);   // 0x00000001419026C0
void sub_0000000141902B30(Object_141902B30*, Object_141902B30_1*);   // 0x0000000141902B30

// 0x00000001418FBD50
void Object_1418FBD50::sub_00000001418FBD50(void* pArg2)
{
    Object_141902B30_1* pLocal1 = nullptr;
    Object_141902B30* pLocal2 = nullptr;
#line 1444 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT(m_horizonCount < e_maxHorizonCount);
#line 1448 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT(m_horizonCount < e_maxHorizonCount);
    for (int nLocal3 = 0; nLocal3 < this->m_horizonCount; ++nLocal3)
    {
        Object_141902580* pLocal4 = this->ap50[nLocal3];
        Object_1418F60F0* pLocal5 = (Object_1418F60F0*)sub_0000000141901AA0(this);
        Object_1418F60F0_1* pLocal6 = (Object_1418F60F0_1*)sub_0000000141901B50(this);
        Object_1418F60F0_2* pLocal7 = (Object_1418F60F0_2*)sub_0000000141901B50(this);
        Object_1418F60F0_3* pLocal8 = (Object_1418F60F0_3*)sub_0000000141901B50(this);
        void* pLocal9 = sub_0000000141902580(pLocal4);
        void* pLocal10 = sub_00000001419026C0(pLocal4);
        int nLocal11 = this->nCB8;
        sub_00000001418F60F0(pLocal5, nLocal11, pArg2, pLocal10, pLocal9, pLocal6, pLocal7, pLocal8);
        int nLocal12 = this->nCB4;
        ++this->nCB4;
        pLocal6->n00 = nLocal12;
        int nLocal13 = this->nCB4;
        ++this->nCB4;
        pLocal7->n00 = nLocal13;
        int nLocal14 = this->nCB4;
        ++this->nCB4;
        pLocal8->n00 = nLocal14;
        ++this->nCB8;
        this->ap458[nLocal3] = pLocal5;
        pLocal5->p20 = this->p48;
        if (this->p48)
            this->p48->p18 = pLocal5;
        this->p48 = pLocal5;
        Object_141902B30* pLocal15 = pLocal5->p08->p20;
        Object_141902B30_1* pLocal16 = pLocal4->p28;
        sub_0000000141902B30(pLocal15, pLocal16);
        if (pLocal1)
            sub_0000000141902B30(pLocal15->p18, pLocal1);
        else
            pLocal2 = pLocal15->p18;
        pLocal1 = pLocal15->p20;
    }
    sub_0000000141902B30((Object_141902B30*)pLocal1, (Object_141902B30_1*)pLocal2);
    for (int nLocal17 = 0; nLocal17 < this->m_horizonCount; ++nLocal17)
    {
        sub_00000001418F61D0(this->ap458[nLocal17]);
    }
}
