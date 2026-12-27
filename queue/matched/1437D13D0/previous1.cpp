// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void ShellExecuteW(int, void*, void*, int, void*, int);

// 0x00000001437D13D0
int sub_00000001437D13D0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 == 3 || nArg3 == 9)
        ShellExecuteW(0, (void*)L"open", (void*)L"https://xkcd.com/2200/", 0, nullptr, 1);
    return 0;
}
