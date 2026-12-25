// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443E9300;
struct Object_1443E9300
{
    char _unk0x00[0x1DD5];
    unsigned char n1DD5;                    // 0x1DD5
};

extern char g_0000000148A38D00[];   // 0x0000000148A38D00

// 0x00000001443E9300
void* sub_00000001443E9300(Object_1443E9300* pArg1)
{
    return memcpy(&pArg1->n1DD5, (const void*)g_0000000148A38D00, 0x420);
}
