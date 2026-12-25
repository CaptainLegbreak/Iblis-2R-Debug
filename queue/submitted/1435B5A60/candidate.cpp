// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_14354B2D0;
struct Object_14354B2D0_1;
struct Object_143561DF0;
struct Object_143561DF0_1;
struct Object_1435B5890;
struct Object_1435B5A60;
struct Object_1435B5A60_1;
struct Object_1435CB810_1;
struct Object_1435B5A60_1
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x117];
    unsigned char n450;                     // 0x450
};
struct Object_1435B5A60
{
    char _unk0x00[0x30];
    Object_14354B2D0* p30;                  // 0x30
};
struct Object_1435B5890
{
    void sub_00000001435B5890(unsigned char);   // 0x00000001435B5890
    void sub_00000001435B5A60();
    char _unk0x00[0x10];
    Object_1435B5A60_1* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    unsigned char m_stageEnqueued;          // 0x49
    char _unk0x4A[0x86];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x4F];
    unsigned char n1A0;                     // 0x1A0
};
struct Object_143561DF0_1
{
    char _unk0x00[0x58];
};

void sub_000000014352C880(void*, void*);   // 0x000000014352C880
unsigned char sub_000000014354B2D0(Object_14354B2D0_1*, Object_14354B2D0*);   // 0x000000014354B2D0
unsigned char sub_0000000143561DF0(Object_143561DF0*, Object_143561DF0_1*);   // 0x0000000143561DF0
void* sub_00000001435CB540(void*);   // 0x00000001435CB540
void* sub_00000001435CB5A0(void*);   // 0x00000001435CB5A0
void* sub_00000001435CB5E0(void*);   // 0x00000001435CB5E0
void* sub_00000001435CB720(void*);   // 0x00000001435CB720
void* sub_00000001435CB7B0(void*);   // 0x00000001435CB7B0
void* sub_00000001435CB810(Object_1435CB810_1*);   // 0x00000001435CB810

// 0x00000001435B5A60
void Object_1435B5890::sub_00000001435B5A60()
{
    if (Byte(this->n48) == Byte(10))
        return;
    if (Byte(this->n48) == Byte(0))
    {
        this->sub_00000001435B5890(2);
        return;
    }
    if (Byte(this->n48) != Byte(4) && Byte(this->n48) != Byte(7) && Byte(this->n48) != Byte(9))
    {
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT(m_stageEnqueued);
        return;
    }
    void* pLocal1 = &this->nD0;
    Object_1435B5A60* pLocal2 = (Object_1435B5A60*)sub_00000001435CB540(pLocal1);
    for (Object_1435B5A60* pLocal3 = (Object_1435B5A60*)sub_00000001435CB720(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1435B5A60* pLocal4 = pLocal2;
        sub_000000014354B2D0((Object_14354B2D0_1*)(&this->p10->n338), pLocal4->p30);
    }
    Object_1435CB810_1* pLocal5 = (Object_1435CB810_1*)(&this->n150);
    Object_143561DF0_1* pLocal6 = (Object_143561DF0_1*)sub_00000001435CB5E0(pLocal5);
    for (Object_143561DF0_1* pLocal7 = (Object_143561DF0_1*)sub_00000001435CB810(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_143561DF0_1* pLocal8 = pLocal6;
        sub_0000000143561DF0((Object_143561DF0*)(&this->p10->n450), pLocal8);
    }
    void* pLocal9 = &this->n1A0;
    void** pLocal10 = (void**)sub_00000001435CB5A0(pLocal9);
    for (void** pLocal11 = (void**)sub_00000001435CB7B0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        void** pLocal12 = pLocal10;
        sub_000000014352C880(this->p10, *pLocal12);
    }
}
