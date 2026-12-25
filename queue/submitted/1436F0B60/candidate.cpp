// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short GetKeyState(int);

// 0x00000001436F0B60
int sub_00000001436F0B60(int nArg1)
{
    return (short)GetKeyState(nArg1) & 1 ? 1 : 0;
}
