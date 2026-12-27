// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1437EA770)(int, int, void*, void*, void*, void*, void*, void*, void*);
struct Object_1437EA770;
struct Object_1437EA770
{
    char _unk0x00;
};

extern Fn_1437EA770 g_000000014B09E370;   // 0x000000014B09E370
extern void* g_000000014B09E378;   // 0x000000014B09E378
extern void* g_000000014B09E388;   // 0x000000014B09E388
void sLogVerboseMessage(int, void*, void*, void*, int);   // 0x00000001437E89D0
void sLogDbgHelpStackFrame(int, void*, void*, void*);   // 0x00000001437E9F60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437EDDE0(void*);   // 0x00000001437EDDE0
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001437EA770
void sLogDbgHelpThreadStackFrame(void* thread, int logOptions, void* logLineProc, void* logLineProcParam, void* context, void** stackFrame, int stackFramesToSkip)
{
    Object_1437EA770 readMemory = {};
    for (unsigned int i = 0; i < 100; ++i)
    {
        Fn_1437EA770 pLocal3;
        void* pLocal4;
        void* pLocal5;
        void* pLocal6;
        int success;
        if ((success = (pLocal3 = g_000000014B09E370, (pLocal6 = g_000000014B09E388, (pLocal5 = g_000000014B09E378, (pLocal4 = sub_00000001437EDDE0(&readMemory), pLocal3(0x8664, 0, thread, stackFrame, context, pLocal4, pLocal5, pLocal6, nullptr)))))) == 0)
        {
            sLogVerboseMessage(logOptions, logLineProc, logLineProcParam, (void*)"**** StackWalk() returned FALSE, error: %d", GetLastError());
            break;
        }
        if (!*stackFrame)
        {
            sLogVerboseMessage(logOptions, logLineProc, logLineProcParam, (void*)"**** StackWalk() returned zero address - skipping stack frame", 0);
            continue;
        }
        if (i >= stackFramesToSkip)
            sLogDbgHelpStackFrame(logOptions, logLineProc, logLineProcParam, stackFrame);
    }
}
