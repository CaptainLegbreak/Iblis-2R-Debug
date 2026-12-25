// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435D8B00;
struct Object_1435D8B00_1;
struct Object_1435D8B00_2;
struct Object_1435D8B00_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1435D8B00_1
{
    void AddPending(Object_1435D8B00_2* pArg2);
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xBF];
    Object_1435D8B00* pF0;                  // 0xF0
    char _unk0xF8[0x80];
    unsigned int m_activeOps;               // 0x178
};
struct Object_1435D8B00
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};

int sub_000000014354EC10(void*, void*);   // 0x000000014354EC10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435DA380(void*, void*);   // 0x00000001435DA380

// 0x00000001435D8B00
void Object_1435D8B00_1::AddPending(Object_1435D8B00_2* pArg2)
{
    sub_000000014354EC10(&this->pF0->n890, pArg2->p18);
#line 759 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT(m_activeOps > 0);
    --this->m_activeOps;
    sub_00000001435DA380(&this->n30, pArg2);
}
