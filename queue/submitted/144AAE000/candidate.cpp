// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_144AAE000;
struct Object_144AAE000
{
    void sub_0000000144AAE000();
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    void* m_curl;                           // 0x88
};

extern char g_00000001490801D8[];   // 0x00000001490801D8
void sub_0000000144AB2A50(void*);   // 0x0000000144AB2A50
void sub_0000000144AB2A70(void*);   // 0x0000000144AB2A70
void sub_0000000144AB2AC0(void*);   // 0x0000000144AB2AC0
void sub_0000000144AB2B50(void*);   // 0x0000000144AB2B50
void sub_0000000144AB2C60(void*);   // 0x0000000144AB2C60

// 0x0000000144AAE000
void Object_144AAE000::sub_0000000144AAE000()
{
    this->p00 = g_00000001490801D8;
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\url\\url_impl\\curl\\url_curl.cpp"
    D2_ASSERT(m_curl == 0);
    sub_0000000144AB2A70(&this->n60);
    sub_0000000144AB2AC0(&this->n40);
    sub_0000000144AB2B50(&this->n30);
    sub_0000000144AB2A50(&this->n08);
    sub_0000000144AB2C60(this);
}
