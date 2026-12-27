// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437C2880(int);   // 0x00000001437C2880
int sub_00000001437C2890(int, int);   // 0x00000001437C2890
extern "C" __declspec(dllimport) void SetThreadExecutionState(int);

// 0x00000001437C20B0
int sub_00000001437C20B0(int nArg1)
{
    int nLocal1 = 0x80000000;
    if (sub_00000001437C2880(sub_00000001437C2890(nArg1, 1)))
        nLocal1 |= 2;
    if (sub_00000001437C2880(sub_00000001437C2890(nArg1, 2)))
        nLocal1 |= 1;
    SetThreadExecutionState(nLocal1);
    return nArg1;
}
