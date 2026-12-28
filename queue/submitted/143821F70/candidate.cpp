// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143821F70)(void*, void*);
struct Object_143821F70;
struct Object_143821F70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
};

namespace crashy {
void LogStackTrace(int, void*, void*, void*, unsigned char, unsigned char, int, void*, int, int);   // 0x0000000143821A00
// iblis: differs this caller does not show the class behind the pointer
}
void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A451E7(void*, void*);   // 0x0000000143A451E7
int sub_0000000143A451ED(void*, void*);   // 0x0000000143A451ED
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentProcessId();

namespace crashy { void LogAllThreads(Fn_143821F70 pArg1, void* pArg2, int nArg3); }

// 0x0000000143821F70
void crashy::LogAllThreads(Fn_143821F70 pArg1, void* pArg2, int nArg3)
{
    Object_143821F70 tLocal1 = {};
    tLocal1.n00 = 28;
    void* pLocal2 = sub_0000000143A45001(4, 0);
    if (pLocal2 == (void*)-1)
        return;
    int nLocal3 = GetCurrentProcessId();
    for (int nLocal4 = sub_0000000143A451E7(pLocal2, &tLocal1); nLocal4 != 0; nLocal4 = sub_0000000143A451ED(pLocal2, &tLocal1))
    {
        if (tLocal1.n0C != nLocal3)
            continue;
        if (tLocal1.n08 == nArg3)
            continue;
        crashy::LogStackTrace(tLocal1.n08, nullptr, pArg1, pArg2, 1, 1, 0, nullptr, 0, 0);
        pArg1(pArg2, (void*)"\n");
    }
    CloseHandle(pLocal2);
}
