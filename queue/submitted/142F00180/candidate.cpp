// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142F00180;
struct Object_142F00970;
struct Object_142F00970_2;
struct Object_142F00180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_142F00970
{
    void sub_0000000142F00970(Object_142F00970_2*);   // 0x0000000142F00970
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    Object_142F00180 at28[1];               // 0x28
    char _unk0x38[0x20];
    unsigned int n58;                       // 0x58
    char _unk0x5C[0x8];
    unsigned int n64;                       // 0x64
};

void* sub_0000000142F01F00(void*);   // 0x0000000142F01F00
void sub_0000000142F01F60(void*, void*);   // 0x0000000142F01F60

// 0x0000000142F00180
void sub_0000000142F00180(Object_142F00970* pArg1)
{
    pArg1->n58 = (pArg1->n58 + 1) % 3;
    Object_142F00180* pLocal1 = &pArg1->at28[(unsigned long long)pArg1->n58];
    void* page;
    while (page = sub_0000000142F01F00(&pLocal1->n00))
    {
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
        D2_ASSERT(page);
        void* pLocal2 = &pArg1->n10;
        sub_0000000142F01F60(pLocal2, page);
        ++pArg1->n20;
    }
    while (pArg1->n20 > pArg1->n64)
    {
        Object_142F00970_2* pLocal3 = (Object_142F00970_2*)sub_0000000142F01F00(&pArg1->n10);
        pArg1->sub_0000000142F00970(pLocal3);
        --pArg1->n20;
    }
}
