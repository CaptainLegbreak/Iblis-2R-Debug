// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435472B0;
struct Object_1435472B0
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
};

namespace bcString { int _EmbeddedStrLen(Object_1435472B0* pArg1); }

// 0x00000001435472B0
int bcString::_EmbeddedStrLen(Object_1435472B0* pArg1)
{
    unsigned char unusedCharCount = pArg1->an08[23];
    return 23 - unusedCharCount;
}
