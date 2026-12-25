// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void SleepConditionVariableSRW(void*, void*, int, int);

// 0x00000001437968D0
void sub_00000001437968D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    SleepConditionVariableSRW(pLocal1, pLocal2, -1, 0);
}
