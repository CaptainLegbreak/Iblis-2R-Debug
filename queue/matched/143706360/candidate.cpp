// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143707940(void*);   // 0x0000000143707940
// iblis: differs its result is read at the size this caller uses
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) void GetProcessTimes(void*, void*, void*, void*, void*);

// 0x0000000143706360
void sub_0000000143706360(void** pArg1, void** pArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    GetProcessTimes(GetCurrentProcess(), &pLocal1, &pLocal2, &pLocal3, &pLocal4);
    if (pArg1)
        *pArg1 = sub_0000000143707940(pLocal4);
    if (pArg2)
        *pArg2 = sub_0000000143707940(pLocal3);
}
