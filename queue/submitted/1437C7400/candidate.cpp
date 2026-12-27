// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C7400;
struct Object_1437C7400
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

namespace bcString {
bool _IsEmbedded(void*);   // 0x0000000143533330
// iblis: differs this caller does not show the class behind the pointer
}
void* sub_0000000143547230(void*);   // 0x0000000143547230

namespace bcString { int Capacity(void* pArg1); }

// 0x00000001437C7400
int bcString::Capacity(void* pArg1)
{
    return bcString::_IsEmbedded(pArg1) ? 23 : ((Object_1437C7400*)sub_0000000143547230(pArg1))->n0C;
}
