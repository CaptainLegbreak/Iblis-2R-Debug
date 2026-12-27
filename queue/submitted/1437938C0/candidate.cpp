// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct bcProcess;
struct bcProcess
{
    int pid;                                // 0x00
    char _unk0x04[0x4];
    void* hProcess;                         // 0x08
    void* hThread;                          // 0x10
};


// 0x00000001437938C0
void bcDetachProcess(bcProcess* p)
{
    p->pid = 0;
    CloseHandle(p->hProcess);
    CloseHandle(p->hThread);
    p->hProcess = 0;
    p->hThread = 0;
}
