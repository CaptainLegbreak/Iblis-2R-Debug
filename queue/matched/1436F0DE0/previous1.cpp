// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int MapVirtualKeyW(int, int);

// 0x00000001436F0DE0
int sub_00000001436F0DE0(int nArg1)
{
    return (unsigned short)((unsigned long long)(unsigned int)MapVirtualKeyW(nArg1, 2) & 0xFFFF);
}
