// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

namespace pm_dx12 { namespace Device { void* SetShaderRecordIdentifier(void* pArg1, long long sbt, int recordOffset, void* identifier); } }

// 0x0000000143362630
void* pm_dx12::Device::SetShaderRecordIdentifier(void* pArg1, long long sbt, int recordOffset, void* identifier)
{
    long long record = sbt + (unsigned long long)(unsigned int)recordOffset;
    return memcpy((void*)record, identifier, 32);
}
