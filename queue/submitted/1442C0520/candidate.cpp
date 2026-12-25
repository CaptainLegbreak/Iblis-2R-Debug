// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int SleepConditionVariableCS(void*, void*, int);

// 0x00000001442C0520
int sub_00000001442C0520(void* pArg1, void* pArg2)
{
    int nLocal1 = SleepConditionVariableCS(pArg1, pArg2, -1);
    return nLocal1 == 0 ? 1 : 0;
}
