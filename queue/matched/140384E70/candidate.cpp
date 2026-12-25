// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140384E70;
struct Object_140384E70
{
    unsigned char n00;                  // 0x00
};

void sub_00000001403841E0(void*);   // 0x00000001403841E0
struct Zero_140384E70_0 { char a00[40]; };
struct Class_140384E70
{
    Class_140384E70();
    Zero_140384E70_0 m0;
};

// 0x0000000140384E70
Class_140384E70::Class_140384E70()
    : m0()
{
    sub_00000001403841E0(&((Object_140384E70*)this)->n00);
}
