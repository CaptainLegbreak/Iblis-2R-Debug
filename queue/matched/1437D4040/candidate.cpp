// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001437D4040
int sub_00000001437D4040(float f)
{
    int bits = 0;
    memcpy(&bits, (const void*)(&f), 4);
    return bits;
}
