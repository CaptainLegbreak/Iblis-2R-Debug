// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140736220;
struct Object_140736220
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern int g_0000000149E8D928;   // 0x0000000149E8D928
extern char g_0000000149E8D930[];   // 0x0000000149E8D930

// 0x0000000140736220
void sub_0000000140736220(Object_140736220* pArg1)
{
    memcpy(g_0000000149E8D930, (const void*)(&pArg1->n01), 37);
    g_0000000149E8D928 = 1;
}
