// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433A9100(void*, void*, int, int, unsigned char);   // 0x00000001433A9100
// iblis: differs this caller does not show the class behind the pointer

namespace pm_dx12 { namespace BundleCmdList { void SetIndexBuffer(void* pArg1, void* buffer, int offset, int size, unsigned char type); } }

// 0x00000001433C5920
void pm_dx12::BundleCmdList::SetIndexBuffer(void* pArg1, void* buffer, int offset, int size, unsigned char type)
{
    sub_00000001433A9100(pArg1, buffer, offset, size, type);
}
