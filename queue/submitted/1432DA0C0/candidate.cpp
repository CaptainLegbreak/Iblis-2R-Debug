// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dxgi { namespace Instance { void* GetPresentFunc(void* pArg1, void*** pArg2); } }

// 0x00000001432DA0C0
void* pm_dxgi::Instance::GetPresentFunc(void* pArg1, void*** pArg2)
{
    return (*pArg2)[8];
}
