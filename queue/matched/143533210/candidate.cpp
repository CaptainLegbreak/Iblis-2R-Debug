// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533210;
struct Object_143533210
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

namespace bcString { void* _AsDynamic(Object_143533210* pArg1); }

// 0x0000000143533210
void* bcString::_AsDynamic(Object_143533210* pArg1)
{
    void* dyn = &pArg1->n08;
    return dyn;
}
