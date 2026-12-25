// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2LogLockStrc;
struct Object_1436234A0;
struct Object_1436234A0
{
    void sub_00000001436234A0();
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xC];
    unsigned char m_ownsLRU;                // 0xE5
};

void sub_00000001436479C0(void*);   // 0x00000001436479C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700
void sub_00000001437ADDA0(void*);   // 0x00000001437ADDA0

// 0x00000001436234A0
void Object_1436234A0::sub_00000001436234A0()
{
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT(!m_ownsLRU);
    sub_00000001437ADDA0(&this->nD8);
    sub_00000001437AC700((D2LogLockStrc*)(&this->nD0));
    sub_00000001436479C0(&this->n30);
}
