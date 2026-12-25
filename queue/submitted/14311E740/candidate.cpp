// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14311E740;
struct Object_14311E740_1;
struct Object_14311E740_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14311E740
{
    char _unk0x00[0x550];
    unsigned char n550;                     // 0x550
};

// 0x000000014311E740
void* sub_000000014311E740(Object_14311E740_1* pArg1, Object_14311E740* pArg2)
{
    return memcpy(&pArg2->n550, (const void*)(&pArg1->n08), 80);
}
