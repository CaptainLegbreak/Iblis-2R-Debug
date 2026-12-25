// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int GetLastError();

// 0x000000014159FD00
void* sub_000000014159FD00(int* pArg1)
{
    *pArg1 = GetLastError();
    return pArg1;
}
