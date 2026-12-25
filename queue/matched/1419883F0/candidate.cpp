// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1419883F0;
struct Object_1419883F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};

void* sub_0000000140354F90(void*);   // 0x0000000140354F90
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
// iblis: differs the object is seen here through a placeholder type of this unit
struct Zero_1419883F0_0 { char a00[132]; };
struct Class_1419883F0
{
    Class_1419883F0();
    Zero_1419883F0_0 m0;
};

// 0x00000001419883F0
Class_1419883F0::Class_1419883F0()
    : m0()
{
    sub_0000000140A18BF0(&((Object_1419883F0*)this)->n00);
    __stosb((unsigned char*)(&((Object_1419883F0*)this)->n88), 0, 40);
    sub_0000000140354F90(&((Object_1419883F0*)this)->n88);
}
