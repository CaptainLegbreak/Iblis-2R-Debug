// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1402CC210;
struct Object_1402CC210
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern void* g_0000000149A20D20;   // 0x0000000149A20D20
extern void* g_000000014AC59A50;   // 0x000000014AC59A50

// 0x00000001402CC210
void sub_00000001402CC210()
{
    g_000000014AC59A50 = &((Object_1402CC210*)strlen((const char*)g_0000000149A20D20))->n01;
}
