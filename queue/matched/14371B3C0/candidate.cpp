// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14371B3C0;
struct Object_14371B3C0
{
    void sub_000000014371B3C0();
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x24];
    int m_externalRefs;                     // 0x3C
};

extern char g_000000014824D040[];   // 0x000000014824D040
extern char g_000000014824D0B8[];   // 0x000000014824D0B8
extern char g_000000014824D0F8[];   // 0x000000014824D0F8

// 0x000000014371B3C0
void Object_14371B3C0::sub_000000014371B3C0()
{
    this->p00 = g_000000014824D040;
    this->p08 = g_000000014824D0B8;
    this->p10 = g_000000014824D0F8;
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT(m_externalRefs == 0);
}
