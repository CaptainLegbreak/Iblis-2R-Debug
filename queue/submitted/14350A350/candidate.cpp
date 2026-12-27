// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14350A350;
struct Object_14350A350
{
    unsigned char n00;                      // 0x00
};

namespace MD5 { void* ToArray(Object_14350A350* pArg1, void* array); }

// 0x000000014350A350
void* MD5::ToArray(Object_14350A350* pArg1, void* array)
{
    if (array)
        memcpy(array, (const void*)(&pArg1->n00), 16);
    return array;
}
