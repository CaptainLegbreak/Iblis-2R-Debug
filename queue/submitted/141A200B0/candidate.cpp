// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A200B0;
struct Object_141A200B0
{
    char _unk0x00[0x2C];
    int m_writePos;                         // 0x2C
};

namespace pm_dx12 { namespace BundleDescriptorStorage { int GetWriteOffset(Object_141A200B0* pArg1); } }

// 0x0000000141A200B0
int pm_dx12::BundleDescriptorStorage::GetWriteOffset(Object_141A200B0* pArg1)
{
    return pArg1->m_writePos;
}
