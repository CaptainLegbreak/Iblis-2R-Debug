// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool EnumModuleDebugInfo_PSAPI(void*, void*);   // 0x0000000143828AC0
bool EnumModuleDebugInfo_TH32(void*, void*);   // 0x0000000143828D00
bool EnumModuleDebugInfo_Undocumented(void*, void*);   // 0x0000000143828DE0

namespace crashy { void EnumerateModules(void* pArg1, void* pArg2); }

// 0x0000000143828240
void crashy::EnumerateModules(void* pArg1, void* pArg2)
{
    if (EnumModuleDebugInfo_PSAPI(pArg1, pArg2))
        return;
    if (EnumModuleDebugInfo_TH32(pArg1, pArg2))
        return;
    EnumModuleDebugInfo_Undocumented(pArg1, pArg2);
}
