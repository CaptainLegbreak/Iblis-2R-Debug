// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_14199A3F0_2;
struct Object_14199A3F0_3;
struct Object_14199A3F0_3
{
    void* _unk0x00[2];
};
struct Object_14199A3F0_2
{
    void* _unk0x00[2];
};
struct Object_14199A3F0_1
{
    char _unk0x00[0x398];
    unsigned char n398;                     // 0x398
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1* pArg2);
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14199A3F0_1* m_container;        // 0x10
};

void sub_000000014041C5A0(void*);   // 0x000000014041C5A0
void* sub_0000000140477660(void*, void*);   // 0x0000000140477660
void* sub_000000014199B0C0(void*, void*);   // 0x000000014199B0C0
bool sub_000000014199B120(void*, void*);   // 0x000000014199B120
void* sub_000000014199B330(void*);   // 0x000000014199B330
void* sub_000000014199B5D0(void*);   // 0x000000014199B5D0
void* sub_000000014199BE80(void*, void*);   // 0x000000014199BE80

// 0x000000014199A3F0
void* Object_14199A3F0::sub_000000014199A3F0(Object_14199A3F0_1* pArg2)
{
    sub_000000014199B5D0(&this->n00);
    this->m_container = pArg2;
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp"
    D2_ASSERT(m_container != nullptr);
    void* pLocal1 = &this->m_container->n398;
    Object_14199A3F0_2 tLocal2;
    sub_0000000140477660(&this->n00, sub_000000014199BE80(pLocal1, &tLocal2));
    sub_000000014041C5A0(&tLocal2);
    if (sub_000000014199B120(&this->n00, nullptr))
    {
        Object_14199A3F0_3 tLocal3;
        sub_0000000140477660(&this->n00, sub_000000014199B330(&tLocal3));
        sub_000000014041C5A0(&tLocal3);
        sub_000000014199B0C0(&this->m_container->n398, &this->n00);
    }
    return this;
}
