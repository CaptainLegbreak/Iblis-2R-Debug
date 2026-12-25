// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141902B30;
struct Object_141902B30_1;
struct Object_141902B30_2;
struct Object_141902B30_3;
struct Object_141902B30_3
{
    char _unk0x00[0x8];
    void* m_vertex;                         // 0x08
};
struct Object_141902B30_2
{
    char _unk0x00[0x8];
    void* m_vertex;                         // 0x08
};
struct Object_141902B30_1
{
    char _unk0x00[0x8];
    void* m_vertex;                         // 0x08
    char _unk0x10[0x10];
    Object_141902B30_3* m_next;             // 0x20
    Object_141902B30* p28;                  // 0x28
};
struct Object_141902B30
{
    char _unk0x00[0x8];
    void* m_vertex;                         // 0x08
    char _unk0x10[0x10];
    Object_141902B30_2* m_next;             // 0x20
    Object_141902B30_1* p28;                // 0x28
};

// 0x0000000141902B30
void sub_0000000141902B30(Object_141902B30* edge1, Object_141902B30_1* edge2)
{
    if (edge1->p28)
        edge1->p28->p28 = nullptr;
    if (edge2->p28)
        edge2->p28->p28 = nullptr;
    edge1->p28 = edge2;
    edge2->p28 = edge1;
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\hull_builder.h"
    D2_ASSERT(edge1->m_next->m_vertex == edge2->m_vertex);
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\hull_builder.h"
    D2_ASSERT(edge2->m_next->m_vertex == edge1->m_vertex);
}
