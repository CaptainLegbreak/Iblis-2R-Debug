// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void WakeConditionVariable(void*);

// 0x00000001442C04D0
int sub_00000001442C04D0(void* pArg1)
{
    int nLocal1 = 1;
    WakeConditionVariable(pArg1);
    return nLocal1 == 0 ? 1 : 0;
}
