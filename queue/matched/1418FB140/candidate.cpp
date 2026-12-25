// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418FB140;
struct Object_1418FB140_1;
struct Object_141902B30;
struct Object_141902B30_1;
struct Object_1418FB140_1
{
    char _unk0x00[0x8];
    Object_141902B30_1* p08;                // 0x08
};
struct Object_1418FB140
{
    char _unk0x00[0x8];
    Object_141902B30* p08;                  // 0x08
};
struct Object_141902B30
{
    char _unk0x00[0x20];
    Object_141902B30* p20;                  // 0x20
    void* m_twin;                           // 0x28
};
struct Object_141902B30_1
{
    char _unk0x00[0x20];
    Object_141902B30_1* p20;                // 0x20
    void* m_twin;                           // 0x28
};

void sub_0000000141902B30(Object_141902B30*, Object_141902B30_1*);   // 0x0000000141902B30

// 0x00000001418FB140
void sub_00000001418FB140(void* pArg1, Object_1418FB140* pArg2, int nArg3, Object_1418FB140_1* pArg4, int nArg5)
{
    Object_141902B30* edge1 = pArg2->p08;
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        edge1 = edge1->p20;
    }
    Object_141902B30_1* edge2 = pArg4->p08;
    for (int nLocal2 = 0; nLocal2 < nArg5; ++nLocal2)
    {
        edge2 = edge2->p20;
    }
#line 901 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT(edge1->m_twin == nullptr);
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT(edge2->m_twin == nullptr);
    sub_0000000141902B30(edge1, edge2);
}
