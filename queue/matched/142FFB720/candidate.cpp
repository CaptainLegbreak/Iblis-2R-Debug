// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142FFDD00;
struct Object_142FFB720;
struct Object_142FFB720
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                  // 0x90
};

float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142FFDD00(Object_142FFDD00*);   // 0x0000000142FFDD00
struct Zero_142FFB720_0 { char a00[132]; };
struct Class_142FFB720
{
    Class_142FFB720();
    Zero_142FFB720_0 m0;
};

// 0x0000000142FFB720
Class_142FFB720::Class_142FFB720()
    : m0()
{
    sub_0000000140A18BF0(&((Object_142FFB720*)this)->n00);
    __stosb((unsigned char*)(&((Object_142FFB720*)this)->n90), 0, 176);
    sub_0000000142FFDD00((Object_142FFDD00*)(&((Object_142FFB720*)this)->n90));
}
