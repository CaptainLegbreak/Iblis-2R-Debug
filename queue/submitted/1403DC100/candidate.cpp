// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1403DC100;
struct Object_1403DC100
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_00000001403E5750(void*);   // 0x00000001403E5750

// 0x00000001403DC100
int sub_00000001403DC100(Object_1403DC100* pArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001403E5750(&pArg1->n90)));
}
