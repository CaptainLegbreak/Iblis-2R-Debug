// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142F00970;
struct Object_142F00970_1;
struct Object_142F00970_2;
struct Object_142F00970_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142F00970_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};
struct Object_142F00970
{
    void sub_0000000142F00970(Object_142F00970_2* pArg2);
    char _unk0x00[0x8];
    Object_142F00970_1* p08;                // 0x08
    char _unk0x10[0x50];
    int m_allocatedPageCount;               // 0x60
};

void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void sub_0000000142F01190(void*, void*);   // 0x0000000142F01190

// 0x0000000142F00970
void Object_142F00970::sub_0000000142F00970(Object_142F00970_2* pArg2)
{
    void* pLocal1 = sub_0000000142EC1900(this->p08);
    this->p08->Slot6(pArg2->p10);
    sub_0000000142F01190(pLocal1, pArg2);
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
    D2_ASSERT(m_allocatedPageCount);
    --this->m_allocatedPageCount;
}
