// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace tact { namespace FreeSpaceTable { bool IsInitialized(int* pArg1); } }

// 0x0000000143638200
bool tact::FreeSpaceTable::IsInitialized(int* pArg1)
{
    return *pArg1 == 1 || *pArg1 == 2;
}
