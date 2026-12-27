// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143362680;
struct Object_143362680
{
    char _unk0x00[0x20];
    void* ap20[1];                          // 0x20
};

namespace pm_dx12 { namespace Device { void* SetShaderRecordDescriptor(void* pArg1, long long sbt, int recordOffset, int resourceSlot, void* gpuAddress); } }

// 0x0000000143362680
void* pm_dx12::Device::SetShaderRecordDescriptor(void* pArg1, long long sbt, int recordOffset, int resourceSlot, void* gpuAddress)
{
    Object_143362680* record = (Object_143362680*)(sbt + (unsigned long long)(unsigned int)recordOffset);
    void* resource = &record->ap20[(unsigned long long)(unsigned int)resourceSlot];
    return memcpy(resource, (const void*)(&gpuAddress), 8);
}
