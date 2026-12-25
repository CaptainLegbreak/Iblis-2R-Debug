// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MAX_MAGICITEM_PROPERTIES = 3,
};
struct Object_140B1CE30;
struct Object_140B1CE30_1;
struct Object_140B1CE30_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140B1CE30
{
    char _unk0x00[0x24];
    Object_140B1CE30_1 at24[1];             // 0x24
};
#pragma pack(pop)

// 0x0000000140B1CE30
void* sub_0000000140B1CE30(Object_140B1CE30* ptMods, unsigned int nMod)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptMods);
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nMod < MAX_MAGICITEM_PROPERTIES && nMod >= 0);
    return &ptMods->at24[(unsigned long long)nMod];
}
