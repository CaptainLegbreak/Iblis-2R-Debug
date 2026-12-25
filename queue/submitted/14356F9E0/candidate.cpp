// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_14356F920;
struct Object_14356F920
{
    void sub_000000014356F9E0();
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    unsigned char m_stageEnqueued;          // 0x41
    char _unk0x42[0x86];
    void* pC8;                              // 0xC8
    char _unk0xD0[0x10];
    void* pE0;                              // 0xE0
    char _unk0xE8[0x10];
    void* pF8;                              // 0xF8
};

extern char g_000000014821A758[];   // 0x000000014821A758
void sub_000000014352C880(void*, void*);   // 0x000000014352C880
bool sub_000000014355C920(void*, void*);   // 0x000000014355C920
void sub_000000014356F920(Object_14356F920*, unsigned char);   // 0x000000014356F920

// 0x000000014356F9E0
void Object_14356F920::sub_000000014356F9E0()
{
    if (Byte(this->n40) == Byte(5))
        return;
    if (Byte(this->n40) == Byte(0))
    {
        sub_000000014356F920(this, 2);
        return;
    }
    if (Byte(this->n40) != Byte(4))
    {
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
        D2_ASSERT(m_stageEnqueued);
        return;
    }
    if (sub_000000014355C920(&this->pC8, g_000000014821A758))
        sub_000000014352C880(this->p10, this->pC8);
    if (sub_000000014355C920(&this->pE0, g_000000014821A758))
        sub_000000014352C880(this->p10, this->pE0);
    if (sub_000000014355C920(&this->pF8, g_000000014821A758))
        sub_000000014352C880(this->p10, this->pF8);
}
