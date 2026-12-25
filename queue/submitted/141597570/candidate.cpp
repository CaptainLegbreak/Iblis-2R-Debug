// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141597570;
struct Object_141597570
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
struct Zero_141597570_0 { char a00[16]; };
struct Class_141597570
{
    Class_141597570();
    Zero_141597570_0 m0;
};

// 0x0000000141597570
Class_141597570::Class_141597570()
    : m0()
{
    sub_000000014041BE00(&((Object_141597570*)this)->n00);
    ((Object_141597570*)this)->p10 = 0;
    __stosb((unsigned char*)(&((Object_141597570*)this)->n18), 0, 8);
}
