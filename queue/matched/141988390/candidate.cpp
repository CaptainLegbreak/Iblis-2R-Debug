// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141988390;
struct Object_141988390
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    int n84;                            // 0x84
};

float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
// iblis: differs the object is seen here through a placeholder type of this unit
struct Zero_141988390_0 { char a00[132]; };
struct Class_141988390
{
    Class_141988390();
    Zero_141988390_0 m0;
};

// 0x0000000141988390
Class_141988390::Class_141988390()
    : m0()
{
    sub_0000000140A18BF0(&((Object_141988390*)this)->n00);
    ((Object_141988390*)this)->n84 = 0;
}
