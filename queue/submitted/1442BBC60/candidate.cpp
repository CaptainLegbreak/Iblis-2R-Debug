// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int CloseHandle(void*);
extern "C" __declspec(dllimport) int WaitForSingleObjectEx(void*, int, int);

// 0x00000001442BBC60
int sub_00000001442BBC60(void* pArg1, void* pArg2)
{
    return !WaitForSingleObjectEx(pArg1, -1, 0) && CloseHandle(pArg1) ? 0 : 1;
}
