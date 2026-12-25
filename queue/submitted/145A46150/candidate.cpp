// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145A46150;
struct Object_145A46150
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};

void sub_0000000145A4BF50(void*);   // 0x0000000145A4BF50
struct Zero_145A46150_0 { char a00[24]; };
struct Class_145A46150
{
    Class_145A46150();
    Zero_145A46150_0 m0;
};

// 0x0000000145A46150
Class_145A46150::Class_145A46150()
    : m0()
{
    sub_0000000145A4BF50(&((Object_145A46150*)this)->n00);
    ((Object_145A46150*)this)->n18 = 1;
}
