// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall ShellExecuteA(int, void*, void*, void*, void*, int);


// 0x00000001403B1C80
bool sub_00000001403B1C80(void* pArg1)
{
    bool nLocal1 = (long long)ShellExecuteA(0, (void*)"open", pArg1, pArg1, 0, 1) > 32;
    return (bool)nLocal1;
}
